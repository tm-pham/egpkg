test_that("multiplication works", {
  expect_equal(2 * 2, 4)
})

test_that("myplot() errors on non-numeric input", {
  expect_error(myplot("a", 1), "x and y must be numeric")
  expect_error(myplot(1, "b"), "x and y must be numeric")
})

test_that("myplot() returns its inputs invisibly", {
  x <- c(1, 2, 3)
  y <- c(3, 2, 1)
  expect_invisible(ans <- myplot(x, y))
  expect_equal(ans, list(x = x, y = y))
})
