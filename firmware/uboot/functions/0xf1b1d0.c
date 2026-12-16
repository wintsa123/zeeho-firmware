// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_00f57bec，读写参数对象字段，返回处理结果。
// 名称：FUN_00f1b1d0
// 地址：0xf1b1d0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

bool FUN_00f1b1d0(int param_1)

{
  uint uVar1;
  uint uVar2;

  uVar1 = *(uint *)(param_1 + 0xc);
  uVar1 = thunk_FUN_00f57bec(0,param_1 + 0x40,
                             uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 |
                             (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18,0x10000);
  uVar2 = *(uint *)(param_1 + 0x18);
  return uVar1 == (uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                  uVar2 >> 0x18);
}
