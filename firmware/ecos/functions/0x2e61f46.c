// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_02fb7c50，根据条件分支处理，使用常量 0x100、0xffffffff，返回处理结果。
// 名称：FUN_ram_02e61f46
// 地址：0x2e61f46
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02e61f46(uint param_1)

{
  if (param_1 < 0x27) {
    return (uint)((*(uint *)(*(int *)(&DAT_ram_02fb7c50 + param_1 * 4) + 0x100) & 0xc) != 0xc);
  }
  return 0xffffffff;
}
