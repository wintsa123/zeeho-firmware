// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e22e50、FUN_ram_02e22e72，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e25b18
// 地址：0x2e25b18
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e25b18(undefined4 param_1,uint param_2,int param_3)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint local_18;
  int local_14;

  local_18 = 0;
  local_14 = 0;
  if (param_2 < 5) {
    FUN_ram_02e22e50();
  }
  else {
    FUN_ram_02e22e72(param_1,param_2,&local_18);
  }
  iVar4 = *(int *)(param_3 + 0x28ec);
  sVar1 = *(short *)(param_3 + 0x1c18);
  *(uint *)(iVar4 + 0x10) = local_18;
  *(int *)(iVar4 + 0x14) = local_14;
  if (sVar1 == 2) {
    iVar2 = *(int *)(param_3 + 0x1c24);
    uVar3 = local_18 + *(int *)(param_3 + 0x1c20);
    *(uint *)(iVar4 + 0x10) = uVar3;
    *(uint *)(iVar4 + 0x14) = local_14 + iVar2 + (uint)(uVar3 < local_18);
  }
  return;
}
