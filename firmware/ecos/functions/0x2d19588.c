// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d16b28、FUN_ram_02d10b6c、FUN_ram_02e68ac0、FUN_ram_02e6db5a，使用字符串 "%s"，并访问全局量 LAB_ram_02d195f0，根据条件分支处理。
// 名称：FUN_ram_02d19588
// 地址：0x2d19588
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d19588(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  int unaff_gp;
  char local_221 [257];
  char local_120 [256];

  local_120[0] = '\0';
  local_221[1] = 0;
  FUN_ram_02e6869e("%s","MON v0.9 (Aug 11 2026 15:21:42) \n");
  iVar8 = 0;
  do {
    iVar2 = unaff_gp + -0x21bf0 + iVar8;
    iVar8 = iVar8 + 0x10;
    FUN_ram_02d16b28(iVar2);
  } while (iVar8 != 0xb20);
  do {
    FUN_ram_02e6869e("%s","\nMN> ");
    iVar2 = 0;
    FUN_ram_02d10b6c(local_221 + 1,0,0x100);
    uVar9 = 0xffffffff;
    iVar8 = 0;
LAB_ram_02d195f0:
    do {
      uVar3 = FUN_ram_02e68ac0();
      iVar4 = FUN_ram_02e6db5a();
      if (iVar4 == 0) {
        if (uVar3 < uVar9) {
          uVar9 = 0;
        }
        if (uVar3 - uVar9 < 1000) {
          uVar5 = *(undefined4 *)(unaff_gp + -0x210c8);
        }
        else {
          uVar5 = *(undefined4 *)(unaff_gp + -0x210cc);
        }
        FUN_ram_02e688e8(uVar5,0);
      }
      else {
        uVar9 = FUN_ram_02e68ac0();
        FUN_ram_02e6dbc8(local_221);
        cVar1 = local_221[0];
        iVar4 = (int)local_221[0];
        if ((iVar4 == 0xd) || (iVar4 == 10)) {
          FUN_ram_02e6dba4(0xd);
          FUN_ram_02e6dba4(10);
          local_221[iVar8 + 1] = '\0';
          if (iVar8 == 0) {
            pcVar6 = local_221 + 1;
            pcVar7 = local_120;
          }
          else {
            pcVar6 = local_120;
            pcVar7 = local_221 + 1;
          }
          FUN_ram_02e6c0e8(pcVar6,pcVar7);
          break;
        }
        if (iVar4 == 0x1b) {
          iVar2 = 1;
        }
        else if (iVar2 == 0) {
          if ((iVar4 == 8) || (iVar4 == 0x7f)) {
            iVar4 = iVar8;
            if (iVar8 < 1) goto LAB_ram_02d19732;
            iVar8 = iVar8 + -1;
            FUN_ram_02d16768(1);
          }
          else if ((iVar4 - 0x20U < 0x5f) && (iVar8 < 0xff)) {
            FUN_ram_02e6dba4(iVar4);
            iVar4 = iVar8 + 1;
            local_221[iVar8 + 1] = cVar1;
LAB_ram_02d19732:
            iVar2 = 0;
            iVar8 = iVar4;
            goto LAB_ram_02d195f0;
          }
        }
        else {
          if (iVar2 == 1) {
            iVar2 = 2;
            if (iVar4 == 0x5b) goto LAB_ram_02d19702;
          }
          else if (iVar2 == 2) {
            if (iVar4 == 0x41) {
              FUN_ram_02d16768(iVar8);
              FUN_ram_02e6c0e8(local_221 + 1,local_120);
              iVar8 = FUN_ram_02e6c108(local_221 + 1);
              FUN_ram_02e6869e("%s",local_221 + 1);
            }
            else if (iVar4 == 0x42) {
              FUN_ram_02d16768(iVar8);
              iVar4 = 0;
              goto LAB_ram_02d19732;
            }
          }
          iVar2 = 0;
        }
      }
LAB_ram_02d19702:
    } while (iVar8 < 0x100);
    FUN_ram_02d16b92(local_221 + 1);
    iVar8 = FUN_ram_02d16b52();
    if ((iVar8 != 0) && (*(int *)(unaff_gp + -0x210d0) == 0)) {
      FUN_ram_02d16b52(&DAT_ram_02e76d98);
    }
  } while( true );
}
