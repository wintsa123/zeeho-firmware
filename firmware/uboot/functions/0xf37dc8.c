// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f378ec、CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f37dc8
// 地址：0xf37dc8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f37dc8(int param_1,int param_2,uint param_3,int param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  undefined4 local_40;
  uint local_3c;
  undefined4 local_34;
  undefined4 local_2c;
  int local_28;
  int local_24;

  local_34 = *(undefined4 *)(param_1 + 0x18);
  local_40 = 0;
  local_2c = 0;
  iVar3 = 0;
  iVar4 = param_2;
  do {
    if (param_5 == 0) {
      return iVar3;
    }
    local_3c = *(uint *)(param_1 + 0x14);
    if (param_5 < *(uint *)(param_1 + 0x14)) {
      local_3c = param_5;
    }
    local_24 = iVar4 + local_3c;
    local_28 = iVar4;
    iVar1 = FUN_00f378ec(param_1,param_2,param_3,param_4,&local_40);
    if (iVar1 == 0) {
      iVar1 = iVar3;
    }
    else if (iVar1 == -0x75) {
      if (iVar3 != 0) {
        iVar1 = iVar3;
      }
    }
    else if (iVar1 != -0x4a) {
      return iVar1;
    }
    uVar2 = *(uint *)(param_1 + 0x14);
    bVar5 = CARRY4(param_3,uVar2);
    param_3 = param_3 + uVar2;
    param_2 = uVar2 + *(int *)(param_1 + 0x18);
    iVar4 = iVar4 + param_2;
    param_5 = param_5 - uVar2;
    param_4 = param_4 + (uint)bVar5;
    iVar3 = iVar1;
  } while( true );
}
