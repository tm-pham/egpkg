#' Scatter plot of two numeric vectors
#'
#' Draws a scatter plot with large blue points.
#'
#' @param x,y Numeric vectors of the same length.
#' @return Invisibly, a list with the elements `x` and `y`.
#' @examples
#' set.seed(312)
#' x <- rnorm(100)
#' y <- rnorm(100)
#' myplot(x, y)
#' @importFrom graphics plot
#' @export
myplot <- function(x, y) {

  if (!is.numeric(x) | !is.numeric(y)) {
    stop("x and y must be numeric")
  }

  plot(x, y, col = "blue", pch = 19, cex = 2)

  invisible(
    list(
      x = x,
      y = y
    )
  )

}
