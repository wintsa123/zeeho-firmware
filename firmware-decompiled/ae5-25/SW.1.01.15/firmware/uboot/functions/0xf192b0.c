// 功能：功能未能确认；函数体调用了 FUN_00f58b4c、FUN_00f57fa0。
// 名称：FUN_00f192b0
// 地址：0xf192b0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f192b0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  byte bVar2;
  bool bVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_44;
  int local_40 [8];

  iVar6 = 0;
  uVar5 = *param_4;
  bVar3 = false;
  iVar7 = 10;
  iVar8 = 0;
LAB_00f192d8:
  do {
    if (param_3 + -1 < 1) {
      return 0xffffffff;
    }
    pcVar4 = (char *)param_4[1];
    if (*pcVar4 != '-') {
      local_44 = FUN_00f58b4c(pcVar4,0,0x10);
      if (iVar8 != 0) {
        FUN_00f57fa0(local_44,0,iVar8);
      }
      iVar6 = local_44;
      if (iVar7 == 0) {
        if (bVar3) {
          local_40[0] = local_44 + 8;
        }
        else {
          local_40[0] = local_44;
        }
        iVar7 = FUN_00f57148(&DAT_00f727e8,0,0x50,local_40,0xfffc,param_3 + -2,param_4 + 2);
        if (-1 < iVar7) {
          if (bVar3) {
            uVar5 = FUN_00f57bec(0,iVar6 + 8,0xfffc);
            *(undefined4 *)(iVar6 + 4) = uVar5;
          }
          FUN_00f1927c("filesize",iVar7 + 8);
          return 0;
        }
        uVar5 = 0x3a5;
      }
      else {
        iVar7 = FUN_00f57148(&DAT_00f727e8,iVar7,0x50,&local_44,iVar8,param_3 + -2,param_4 + 2);
        if (-1 < iVar7) {
          FUN_00f58d88(local_40,&DAT_00f66509);
          FUN_00f19204("filesize",local_40);
          return 0;
        }
        uVar5 = 0x391;
      }
      FUN_00f19ce4("ERROR: Cannot export environment: errno = %d\n\nat %s:%d/%s()\n",_DAT_00f9d034,
                   "common/cmd_nvedit.c",uVar5,"do_env_export");
      return 1;
    }
    for (; bVar2 = pcVar4[1], bVar2 != 0; pcVar4 = pcVar4 + 1) {
      if (bVar2 == 99) {
        if (iVar6 != 0) {
LAB_00f193b8:
          FUN_00f19ce4("## %s: only one of \"-b\", \"-c\" or \"-t\" allowed\n",uVar5);
          return 1;
        }
        bVar3 = true;
LAB_00f19344:
        iVar7 = iVar6;
      }
      else {
        if (bVar2 < 100) {
          if (bVar2 != 0x62) {
            return 0xffffffff;
          }
          if (iVar6 != 0) goto LAB_00f193b8;
          goto LAB_00f19344;
        }
        if (bVar2 == 0x73) {
          if (param_3 + -2 < 1) {
            uVar5 = FUN_00f0a4dc(param_1);
            return uVar5;
          }
          puVar1 = param_4 + 2;
          param_4 = param_4 + 2;
          iVar8 = FUN_00f58b4c(*puVar1,0,0x10);
          param_3 = param_3 + -2;
          goto LAB_00f192d8;
        }
        if (bVar2 != 0x74) {
          return 0xffffffff;
        }
        if (iVar6 != 0) goto LAB_00f193b8;
        iVar7 = 10;
      }
      iVar6 = 1;
    }
    param_4 = param_4 + 1;
    param_3 = param_3 + -1;
  } while( true );
}
