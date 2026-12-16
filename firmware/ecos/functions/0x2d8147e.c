// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b476、FUN_ram_02d10b6c、FUN_ram_02d81458，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d8147e
// 地址：0x2d8147e
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d8147e(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_ram_02d1b476(0x118);
  if (iVar1 != 0) {
    FUN_ram_02d10b6c(iVar1,0,0x118);
    iVar2 = FUN_ram_02d1b476(0xbc);
    if (iVar2 != 0) {
      FUN_ram_02d10b6c(iVar2,0,0xbc);
      iVar3 = FUN_ram_02d1b476(0x480);
      if (iVar3 != 0) {
        FUN_ram_02d10b6c(iVar3,0,0x480);
        *(undefined4 *)(iVar3 + 4) = 1;
        *(int *)(iVar2 + 0x1c) = iVar1;
        *(int *)(iVar1 + 0x1c) = iVar3;
        *(int *)(iVar1 + 0x10c) = iVar2;
        *(int *)(param_1 + 0x1c) = iVar1;
        return iVar1;
      }
    }
  }
  FUN_ram_02d81458(iVar1);
  return 0;
}
