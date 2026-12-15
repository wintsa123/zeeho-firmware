// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6cba2、FUN_ram_02e6869e、s、FUN_ram_02d6cbce、FUN_ram_02d6daa0，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d70458，根据条件分支处理。
// 名称：FUN_ram_02d70346
// 地址：0x2d70346
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d70346(int param_1,short *param_2,int param_3)

{
  short sVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  short *psVar7;
  undefined4 uVar8;
  uint uVar9;
  short sVar10;
  byte local_31;

  iVar4 = FUN_ram_02d6cba2();
  local_31 = 0;
  if (iVar4 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x702,"DVDVR_UO_Get_ChapterTotalNum");
    return 0xfffffffd;
  }
  if (param_2 == (short *)0x0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x708,"DVDVR_UO_Get_ChapterTotalNum");
    return 3;
  }
  FUN_ram_02d6cbce(&local_31);
  if (local_31 < 2) {
    return 1;
  }
  iVar5 = FUN_ram_02d6daa0(param_1,param_3);
  if (iVar5 != 0) {
    return 3;
  }
  if (param_3 == 0) {
    if (*(int *)(*(int *)(iVar4 + 0x40) + 4) == 0) {
      uVar8 = 0x71a;
LAB_ram_02d70458:
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",uVar8,"DVDVR_UO_Get_ChapterTotalNum");
      return 0xfffffffc;
    }
    uVar2 = FUN_ram_02d6eed6(param_1);
    iVar5 = *(int *)(*(int *)(iVar4 + 0x40) + 8);
    if (*(char *)(iVar5 + (uint)uVar2 * 0x14 + -0x14) == '\0') {
      sVar3 = 0;
      for (uVar9 = 0;
          (uVar9 & 0xffff) <
          (uint)*(ushort *)(*(int *)(*(int *)(iVar4 + 0x40) + 4) + param_1 * 0xc + -10);
          uVar9 = uVar9 + 1) {
        sVar3 = sVar3 + *(short *)((uint)uVar2 * 0x14 + uVar9 * 0x14 + iVar5 + -0x10);
      }
      *param_2 = sVar3;
      return 0;
    }
  }
  else {
    if (*(int *)(*(int *)(iVar4 + 0x44) + 0xc) == 0) {
      uVar8 = 0x72f;
      goto LAB_ram_02d70458;
    }
    iVar5 = FUN_ram_02d6ef1c(param_1);
    iVar4 = iVar5 * 0xc + -0xc + *(int *)(*(int *)(iVar4 + 0x44) + 0xc);
    pcVar6 = *(char **)(iVar4 + 8);
    if (*pcVar6 == '\0') {
      psVar7 = (short *)(pcVar6 + 4);
      sVar3 = 0;
      for (sVar10 = 0; sVar10 != *(short *)(iVar4 + 2); sVar10 = sVar10 + 1) {
        sVar1 = *psVar7;
        psVar7 = psVar7 + 10;
        sVar3 = sVar3 + sVar1;
      }
      goto LAB_ram_02d7049a;
    }
  }
  sVar3 = 0;
LAB_ram_02d7049a:
  *param_2 = sVar3;
  return 0;
}
