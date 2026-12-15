// 功能：输出 blkg 的 IO 次数统计：通过 of_css 取得 blkcg，调用 blkcg_print_blkgs 使用 IO 次数格式化回调遍历输出。
// 名称：blkg_print_stat_ios
// 地址：0xc0529eb0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0529eda) */

undefined4 blkg_print_stat_ios(int param_1)

{
  undefined4 uVar1;

  uVar1 = of_css(*(undefined4 *)(param_1 + 0x48));
  blkcg_print_blkgs(param_1,uVar1,0xc0529e1d,
                    *(undefined4 *)(*(int *)(**(int **)(param_1 + 0x48) + 0x40) + 0x40),0x98,1);
  return 0;
}
