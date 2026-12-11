{
  lib,
  clangStdenv,

  cmake,
  gtest,
  ninja,
  ...
}:
clangStdenv.mkDerivation {
  name = "aoc2026";
  src = lib.fileset.toSource {
    root = ./.;
    fileset = lib.fileset.unions [
      ./CMakeLists.txt
      ./src
      ./tests
    ];
  };
  nativeBuildInputs = [
    cmake
    ninja
  ];
  buildInputs = [
    gtest
  ];
}
