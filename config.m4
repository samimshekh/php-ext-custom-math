PHP_ARG_ENABLE(custom_math, whether to enable custom math extension,
[  --enable-custom_math   Enable custom math extension], no)

if test "$PHP_CUSTOM_MATH" != "no"; then
    PHP_NEW_EXTENSION(custom_math, php_custom_math.c, $ext_shared)
fi