// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00f30024、FUN_00f1a278、FUN_00f1b030、FUN_00f58d88、FUN_00f0a0c4，使用字符串 "isp_logo: no pagesize "，并访问全局量 DAT_00f97f8c，根据条件分支处理。
// 名称：FUN_00f2ec6c
// 地址：0xf2ec6c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00f2ec6c(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 local_140;
  uint local_13c;
  undefined1 auStack_138 [24];
  undefined1 auStack_120 [256];

  uVar9 = *(uint *)(&DAT_00f97f8c + DAT_00f73118 * 0xb8);
  if (((_DAT_9e839408 == 0x45) || ((_DAT_9e839408 & 0xfffffffd) == 0x41)) || (_DAT_9e839408 == 0xff)
     ) {
    for (puVar10 = &DAT_00f72ebc; puVar10 != (undefined4 *)&UNK_00f72f28; puVar10 = puVar10 + 9) {
      iVar2 = FUN_00f30024(param_1,puVar10 + -8,puVar10);
      if (iVar2 != -1) {
        (*(code *)puVar10[-2])(iVar2 + param_1);
      }
    }
    piVar11 = (int *)0x0;
    iVar2 = 0;
LAB_00f2ef4c:
    if (((_DAT_9e839408 != 0x45) && ((_DAT_9e839408 & 0xfffffffd) != 0x41)) &&
       ((_DAT_9e839408 != 0xff && (piVar11 != (int *)0x0)))) {
      FUN_00f1a278(piVar11);
    }
  }
  else {
    if (uVar9 == 0) {
      pcVar3 = "isp_logo: no pagesize\n";
    }
    else {
      piVar11 = (int *)FUN_00f1b030(0x40,uVar9);
      if (piVar11 != (int *)0x0) {
        FUN_00f58d88(auStack_120,"nand getaddr %s 0x%x","pat_logo",&local_140);
        FUN_00f0a0c4(auStack_120,0);
        FUN_00f58d88(auStack_120,"nand read 0x%x 0x%x 0x%x",piVar11,local_140,uVar9);
        FUN_00f0a0c4(auStack_120,0);
        if (*piVar11 != 0x54524150) {
          iVar2 = -1;
          FUN_00f19ce4("Not isp binary generate format!!\n");
          goto LAB_00f2ef4c;
        }
        bVar1 = uVar9 < piVar11[3] + 0x10U;
        piVar4 = piVar11;
        if (bVar1) {
          piVar4 = (int *)FUN_00f1a4a8();
          FUN_00f58d88(auStack_120,"nand read 0x%x 0x%x 0x%x",piVar4,local_140,piVar11[3] + 0x10);
          FUN_00f0a0c4(auStack_120,0);
        }
        FUN_00f57fa0(auStack_138,0,0x18);
        uVar7 = _DAT_00f97ac4;
        uVar5 = FUN_00f57ed8(_DAT_00f97ac4);
        FUN_00f57d98(auStack_138,uVar7,uVar5);
        FUN_00f57dbc(auStack_138,&DAT_00f69a58);
        FUN_00f57dbc(auStack_138,"pat_ok.bin" + param_2 * 0x24);
        uVar9 = FUN_00f57ed8(auStack_138);
        if (uVar9 < 0x18) {
          iVar2 = FUN_00f30024(piVar4,auStack_138,&local_13c);
          if (iVar2 == -1) {
            FUN_00f19ce4("Can not find %s in %s partition\n",auStack_138,"pat_logo");
            iVar2 = -1;
          }
          else {
            uVar6 = FUN_00f1de08();
            uVar7 = FUN_00f1dee4();
            uVar9 = FUN_00f1e588();
            if (local_13c < uVar9) {
              uVar9 = local_13c;
            }
            FUN_00f58d88(auStack_120,"nand_offread 0x%x 0x%x 0x%x 0x%x",uVar7,local_140,uVar9,iVar2)
            ;
            iVar8 = FUN_00f0a0c4(auStack_120,0);
            if (iVar8 != 0) {
              FUN_00f19ce4("Can not read bootlogo Hdr data.\n");
            }
            iVar8 = FUN_00f1e590();
            uVar9 = (local_13c - 0x20) - iVar8;
            if (uVar6 < uVar9) {
              pcVar3 = "logo_RawSize not enough\n";
              goto LAB_00f2ef0c;
            }
            FUN_00f58d88(auStack_120,"nand_offread 0x%x 0x%x 0x%x 0x%x",param_1,local_140,uVar9,
                         iVar2 + 0x20 + iVar8);
            iVar2 = FUN_00f0a0c4(auStack_120,0);
            if (iVar2 != 0) {
              FUN_00f19ce4("Can not read bootlogo data.\n");
            }
          }
        }
        else {
          pcVar3 = "Logo name too long\n";
LAB_00f2ef0c:
          FUN_00f19ce4(pcVar3);
          iVar2 = -1;
        }
        if (bVar1) {
          FUN_00f1a278(piVar4);
        }
        goto LAB_00f2ef4c;
      }
      pcVar3 = "isp_logo: malloc failed\n";
    }
    FUN_00f19ce4(pcVar3);
    iVar2 = -1;
  }
  return iVar2;
}
