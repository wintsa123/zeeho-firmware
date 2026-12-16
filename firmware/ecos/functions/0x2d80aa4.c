// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b476、FUN_ram_02d10b6c、FUN_ram_02d80a86、FUN_ram_02d10ba6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d80aa4
// 地址：0x2d80aa4
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d80aa4(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_ram_02d1b476(0x118);
  if (iVar1 != 0) {
    FUN_ram_02d10b6c(iVar1,0,0x118);
    iVar2 = FUN_ram_02d1b476(0xbc);
    if (iVar2 == 0) {
      FUN_ram_02d80a86(iVar1);
      return 0;
    }
    FUN_ram_02d10b6c(iVar2,0,0xbc);
    if (param_1 != 0) {
      FUN_ram_02d10ba6(iVar1,param_1,0x118);
      FUN_ram_02d10ba6(iVar2,*(undefined4 *)(param_1 + 0x10c),0xbc);
      *(uint *)(iVar2 + 0x9c) = *(uint *)(iVar2 + 0x9c) | *(uint *)(iVar2 + 0x88);
      *(undefined4 *)(iVar2 + 0xa0) = 0;
      *(uint *)(iVar2 + 0xa4) = *(uint *)(iVar2 + 0x88) | *(uint *)(iVar2 + 0xa4);
    }
    *(int *)(iVar2 + 0x1c) = iVar1;
    *(int *)(iVar1 + 0x10c) = iVar2;
  }
  return iVar1;
}
