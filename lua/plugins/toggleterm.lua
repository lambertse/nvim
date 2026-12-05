return {
  'lambertse/nvim-toggleterm',
  branch = 'develop',
  config = function()
    require("nvim-toggleterm").setup({
      create_keymap = true,
      keymap = "tr",
    })
  end,
}
