project(1)
include_directories(.)

function(matrix_executable p_name p_files)
  add_executable(${p_name} Matrix.c ${p_files})
endfunction()

matrix_executable(Add Add.c)
matrix_executable(Mult Mult.c)
matrix_executable(Transpose Transpose.c)
matrix_executable(InsertDelete InsertDelete.c)
