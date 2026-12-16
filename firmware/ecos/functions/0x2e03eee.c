// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02e07a92、FUN_ram_02e076d4、FUN_ram_02e07912、FUN_ram_02e07942、FUN_ram_02e6869e，使用字符串 "[%s], malloc fail "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e03eee
// 地址：0x2e03eee
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e03eee(undefined4 *param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  short local_32;

  uVar5 = *param_1;
  local_32 = 0;
  uVar4 = param_1[1];
  piVar1 = (int *)FUN_ram_02e07a92(uVar5,0x70);
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)param_1[3];
    *piVar2 = (int)piVar1;
    *piVar1 = (int)(param_1 + 2);
    piVar1[1] = (int)piVar2;
    param_1[3] = piVar1;
    iVar3 = FUN_ram_02e076d4(uVar4);
    piVar1[2] = iVar3;
    piVar1[3] = 0x4c4f4749;
    FUN_ram_02e07912(piVar1 + 4,1,uVar4);
    FUN_ram_02e07942(&local_32,1,uVar4);
    if (local_32 != 0) {
      return 0;
    }
    FUN_ram_02e07942(piVar1 + 6,1,uVar4);
    iVar3 = FUN_ram_02e07a92(uVar5,(uint)*(ushort *)(piVar1 + 6) << 1);
    piVar1[7] = iVar3;
    if (iVar3 == 0) {
      FUN_ram_02e6869e("[%s], malloc fail\n","RM_ParseSaveLogicalStream");
    }
    else {
      iVar3 = FUN_ram_02e07a92(uVar5,(uint)*(ushort *)(piVar1 + 6) << 2);
      piVar1[8] = iVar3;
      if (iVar3 != 0) {
        FUN_ram_02e07942(piVar1[7],(short)piVar1[6],uVar4);
        FUN_ram_02e07912(piVar1[8],(short)piVar1[6],uVar4);
        FUN_ram_02e07892(*(undefined4 *)(param_2 + 0x44),
                         *(int *)(param_2 + 0x40) - ((uint)*(ushort *)(piVar1 + 6) * 6 + 8),uVar4);
        piVar1[5] = param_3;
        piVar1[9] = 0;
        *(undefined2 *)(piVar1 + 10) = 0;
        piVar1[0xb] = 0;
        return 0;
      }
      FUN_ram_02e6869e("[%s], malloc fail\n","RM_ParseSaveLogicalStream");
      FUN_ram_02e07abe(uVar5,piVar1[7]);
    }
    FUN_ram_02e07abe(uVar5,piVar1);
  }
  return 0xffffffec;
}
