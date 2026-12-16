// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6cba2、FUN_ram_02e6869e、s、FUN_ram_02d6cbce、FUN_ram_02d6daa0，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d70a8e
// 地址：0x2d70a8e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d70a8e(int param_1,ushort *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  int *piVar7;
  byte local_21;

  iVar2 = FUN_ram_02d6cba2();
  local_21 = 0;
  if (iVar2 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x7ad,"DVDVR_UO_Get_TitleRecordDate");
    return 0xfffffffd;
  }
  if (param_2 == (ushort *)0x0) {
    uVar4 = 0x7b3;
  }
  else {
    FUN_ram_02d6cbce(&local_21);
    if (local_21 < 2) {
      return 1;
    }
    iVar3 = FUN_ram_02d6daa0(param_1,param_3);
    if (iVar3 == 0) {
      if (param_3 == 0) {
        param_1 = param_1 + 0x1fffffff;
        piVar7 = (int *)(iVar2 + 0x58);
        uVar5 = *(uint *)(*piVar7 + param_1 * 8);
        *(byte *)(param_2 + 1) = (byte)(uVar5 >> 0xe) & 0xf;
        iVar2 = *piVar7;
        *param_2 = (ushort)(uVar5 >> 0x12);
        *(byte *)((int)param_2 + 3) = (byte)(*(uint *)(iVar2 + param_1 * 8) >> 9) & 0x1f;
        *(byte *)(param_2 + 2) = (byte)(*(uint *)(*piVar7 + param_1 * 8) >> 4) & 0x1f;
        puVar6 = (uint *)(*piVar7 + param_1 * 8);
        *(byte *)((int)param_2 + 5) = (byte)((*puVar6 & 0xf) << 2) | (char)puVar6[1] << 6;
        bVar1 = *(byte *)(param_1 * 8 + *piVar7 + 4);
      }
      else {
        piVar7 = (int *)(iVar2 + 0x44);
        iVar2 = param_1 * 0x14 + -0x14;
        uVar5 = *(uint *)(*(int *)(*piVar7 + 4) + iVar2 + 4);
        *(byte *)(param_2 + 1) = (byte)(uVar5 >> 0xe) & 0xf;
        iVar3 = *piVar7;
        *param_2 = (ushort)(uVar5 >> 0x12);
        *(byte *)((int)param_2 + 3) = (byte)(*(uint *)(*(int *)(iVar3 + 4) + iVar2 + 4) >> 9) & 0x1f
        ;
        *(byte *)(param_2 + 2) = (byte)(*(uint *)(*(int *)(*piVar7 + 4) + iVar2 + 4) >> 4) & 0x1f;
        iVar3 = *(int *)(*piVar7 + 4) + iVar2;
        *(byte *)((int)param_2 + 5) =
             (byte)((*(uint *)(iVar3 + 4) & 0xf) << 2) | *(char *)(iVar3 + 8) << 6;
        bVar1 = *(byte *)(iVar2 + *(int *)(*piVar7 + 4) + 8);
      }
      *(byte *)(param_2 + 3) = bVar1 & 0x3f;
      return 0;
    }
    uVar4 = 0x7bd;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",uVar4,"DVDVR_UO_Get_TitleRecordDate");
  return 3;
}
