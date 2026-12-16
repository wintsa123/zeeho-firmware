// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02df00d8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02df05d4
// 地址：0x2df05d4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02df05d4(int param_1,uint *param_2,uint *param_3,int param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;

  iVar2 = *(int *)(param_1 + 0x9b8);
  *param_2 = 0;
  param_2[1] = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  *param_3 = 0;
  param_3[1] = 0;
  if (((iVar2 != 0) && (*(uint *)(param_1 + 0x9bc) != 0)) && (param_5 < *(uint *)(param_1 + 0x9bc)))
  {
    if (param_4 == 2) {
      iVar2 = *(int *)(param_1 + 0x2ac) + param_5 * 0x5e8;
      *(int *)(param_1 + 0x994) = iVar2;
      iVar2 = *(int *)(iVar2 + 0xc0);
      uVar3 = 0x14;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x2a8) + param_5 * 0x5e8;
      *(int *)(param_1 + 0x990) = iVar2;
      iVar2 = *(int *)(iVar2 + 0xc0);
      uVar3 = 4;
    }
    iVar1 = FUN_ram_02df00d8(param_1,uVar3,0,&local_30);
    if ((iVar1 == 2) || (iVar2 = FUN_ram_02df00d8(param_1,uVar3,iVar2 + -1,&local_28), iVar2 == 2))
    {
      return 0;
    }
    if (((local_30 != 0 || local_2c != 0) && (local_28 != 0 || local_24 != 0)) &&
       ((local_2c <= local_24 && ((local_2c != local_24 || (local_30 <= local_28)))))) {
      *param_2 = local_30;
      param_2[1] = local_2c;
      param_3[1] = local_24;
      *param_3 = local_28;
      return 1;
    }
  }
  return 0xd;
}
