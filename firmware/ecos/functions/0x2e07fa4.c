// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b476、FUN_ram_02d10b6c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e07fa4
// 地址：0x2e07fa4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e07fa4(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(iVar2 + 0x144) = param_2;
  *(uint *)(iVar2 + -0x8c) = *(uint *)(iVar2 + -0x8c) | 0x11;
  iVar1 = FUN_ram_02d1b476(0x1c00);
  *(int *)(iVar2 + 0x1c4) = iVar1;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar2 + 0x1c8) = 0x1c00;
    iVar1 = FUN_ram_02d1b476(0x3fc);
    *(int *)(iVar2 + 0x1c0) = iVar1;
    if (iVar1 != 0) {
      FUN_ram_02d10b6c(iVar1,0,0x3fc);
      return 0;
    }
  }
  return 0xfffffffc;
}
