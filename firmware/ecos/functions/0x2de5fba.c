// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02de5b4e、FUN_ram_02de5b72、FUN_ram_02de5cfc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02de5fba
// 地址：0x2de5fba
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de5fba(undefined4 param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_ram_02de5b4e(*param_2);
  if (iVar1 == 0x4c495354) {
    iVar1 = param_2[1];
    if (3 < iVar1) {
      if (param_3 < iVar1 + 8U) {
        return 2;
      }
      if (((uint)*(byte *)((int)param_2 + 9) << 0x10 | (uint)*(byte *)(param_2 + 2) << 0x18 |
           (uint)*(byte *)((int)param_2 + 0xb) | (uint)*(byte *)((int)param_2 + 10) << 8) ==
          0x494e464f) {
        uVar2 = FUN_ram_02de5b72(param_1,param_2 + 3,iVar1 + -4);
        return uVar2;
      }
    }
  }
  else if ((iVar1 == 0x69643320) || (iVar1 == 0x49443320)) {
    uVar2 = FUN_ram_02de5cfc(param_1);
    return uVar2;
  }
  return 0;
}
