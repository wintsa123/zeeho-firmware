// 功能：输出包含子 cgroup 的递归 IO 次数统计：of_css 取 blkcg 后调用 blkcg_print_blkgs 并启用递归汇总回调。
// 名称：blkg_print_stat_ios_recursive
// 地址：0xc0529f28
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0529f52) */

undefined4 blkg_print_stat_ios_recursive(int param_1)

{
  undefined4 uVar1;

  uVar1 = of_css(*(undefined4 *)(param_1 + 0x48));
  blkcg_print_blkgs(param_1,uVar1,0xc052a14d,
                    *(undefined4 *)(*(int *)(**(int **)(param_1 + 0x48) + 0x40) + 0x40),0x98,1);
  return 0;
}
