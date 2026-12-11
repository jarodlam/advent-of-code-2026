{ pkgs, lib, ... }:
{
  projectRootFile = "flake.nix";
  programs.clang-format.enable = true;
  programs.cmake-format.enable = true;
  programs.nixfmt.enable = true;
  programs.prettier.enable = true;
}
