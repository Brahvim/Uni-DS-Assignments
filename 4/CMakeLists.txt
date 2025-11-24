project(4)
include_directories(.)

function(nodes_executable p_name p_files)
  add_executable(${p_name} Nodes.c ${p_files})
endfunction()

nodes_executable(Single Single.c)
nodes_executable(Double Double.c)
# nodes_executable(Circular Circular.c)
