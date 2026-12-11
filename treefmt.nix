{ pkgs, lib, ... }:
{
  projectRootFile = "flake.nix";
  programs.clang-format.enable = true;
  programs.clang-tidy.enable = true;
  programs.clang-tidy.excludes = [ "tests/*" ];
  programs.cmake-format.enable = true;
  programs.nixfmt.enable = true;
  programs.prettier.enable = true;
}
