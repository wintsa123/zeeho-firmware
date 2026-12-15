// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_02fb7bb4，根据条件分支处理，读写参数对象字段，使用常量 0x100000、0xffffffff。
// 名称：FUN_ram_02e61e54
// 地址：0x2e61e54
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e61e54(uint param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;

  if (param_1 < 0x27) {
    iVar1 = *(int *)(&DAT_ram_02fb7bb4 + param_1 * 4) + param_2 * 8;
    *(uint *)(iVar1 + 0x80) = *(uint *)(iVar1 + 0x80) & 0x100000 | (param_3 & 0xf) << 0x10 | param_4
    ;
    *(undefined4 *)(iVar1 + 0x84) = 0;
    return 0;
  }
  return 0xffffffff;
}
