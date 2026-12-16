// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1e214、0x8006、0x820，返回处理结果。
// 名称：FUN_ram_02d60e94
// 地址：0x2d60e94
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d60e94(undefined1 *param_1)

{
  int unaff_gp;

  *param_1 = *(undefined1 *)
              (*(int *)(unaff_gp + -0x1e214) +
               (uint)*(byte *)(*(int *)(unaff_gp + -0x1e214) + 0x8006) * 0x10 + 0x820);
  return 0;
}
