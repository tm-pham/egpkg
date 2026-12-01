#include <Rcpp.h>
using namespace Rcpp;

//' Match each observation to its closest neighbor
 //'
 //' For each element of `x`, finds the closest other element (by absolute
 //' difference).
 //'
 //' @param x Numeric vector, e.g., propensity scores.
 //' @return A list with two elements:
 //' - `match_id`: Integer vector with the (1-based) index of the match.
 //' - `match_x`: Numeric vector with the value of the match.
 //' @examples
 //' set.seed(1)
 //' x <- runif(10)
 //' ps_match(x)
 //' @export
 // [[Rcpp::export]]
 List ps_match(const NumericVector & x) {

   int n = static_cast<int>(x.size());

   IntegerVector indices(n);
   NumericVector values(n);

   for (int i = 0; i < n; ++i) {

     // Maximum value
     double cur_best = std::numeric_limits< double >::max();
     int cur_i = 0;

     for (int j = 0; j < n; ++j) {

       // We can't compare to oneself
       if (i == j)
         continue;

       // If it is lower, then update
       if (std::abs(x[i] - x[j]) < cur_best) {

         cur_best = std::abs(x[i] - x[j]);
         cur_i    = j;

       }

     }

     // In the end, we register the result
     indices[i] = cur_i;
     values[i]  = x[cur_i];

   }

   return List::create(
     _["match_id"] = indices + 1, // We add one to match R's indices
     _["match_x"]  = values
   );

 }
