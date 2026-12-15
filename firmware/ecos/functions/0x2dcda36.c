// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02e6869e、FUN_ram_02dce7d0、FUN_ram_02e6a0cc、FUN_ram_02d10b6c、FUN_ram_02d1a3fe，使用字符串 "[VPP][ERR][%s:%d]%s"，并访问全局量 LAB_ram_02dcdaac，根据条件分支处理。
// 名称：FUN_ram_02dcda36
// 地址：0x2dcda36
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcda36(uint param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int unaff_gp;

  if (((1 < param_1) || (1 < param_2 - 1U)) || (param_3 == (undefined4 *)0x0)) {
    FUN_ram_02e6869e("[VPP][ERR][%s:%d]%s","PE_VPP_Open",0x2fd,"Invalid Param\n");
    return 3;
  }
  if (param_1 == 0) {
    if (*(int *)(unaff_gp + 0x2c0) != 0) {
      uVar3 = 0x302;
LAB_ram_02dcdaac:
      pcVar4 = "";
      goto LAB_ram_02dcdbf8;
    }
  }
  else if (*(int *)(unaff_gp + 0x2c4) != 0) {
    uVar3 = 0x307;
    goto LAB_ram_02dcdaac;
  }
  iVar1 = FUN_ram_02dce7d0(param_1,2);
  if (iVar1 == 0) {
    uVar3 = 0x30f;
    pcVar4 = "BUG: request render instance failed.\n";
LAB_ram_02dcdbf8:
    FUN_ram_02e6869e("[VPP][ERR][%s:%d]%s","PE_VPP_Open",uVar3,pcVar4);
    return 6;
  }
  puVar2 = (undefined4 *)FUN_ram_02e6a0cc(0x1cc0);
  if (puVar2 == (undefined4 *)0x0) {
    uVar3 = 0x31b;
    pcVar4 = "BUG: malloc vpp instance failed.\n";
    goto LAB_ram_02dcdbf8;
  }
  FUN_ram_02d10b6c(puVar2,0,0x1cc0);
  puVar2[3] = 1;
  *(undefined1 *)((int)puVar2 + 0x52) = 1;
  puVar2[0x15] = 1;
  puVar2[0x72c] = 0xffffffff;
  puVar2[0x72d] = 0xffffffff;
  puVar2[0x12] = 0xffffffff;
  puVar2[0x13] = 0xffffffff;
  *puVar2 = 0x22336688;
  puVar2[0xe] = 800;
  puVar2[0xd] = 0;
  puVar2[0xc] = 0;
  *(undefined1 *)(puVar2 + 0x14) = 0;
  *(undefined1 *)((int)puVar2 + 0x51) = 0;
  puVar2[0x728] = 0;
  puVar2[0x72a] = 0;
  puVar2[0x729] = 0;
  puVar2[0x10] = 0;
  puVar2[0x11] = 0;
  puVar2[0x16] = 0;
  puVar2[1] = param_1;
  puVar2[2] = param_2;
  puVar2[0xf] = 0x1e0;
  puVar5 = puVar2 + 0x6c;
  puVar2[0x18] = 0;
  puVar2[0x726] = 0;
  do {
    puVar5[-2] = puVar5;
    puVar5 = puVar5 + 0x52;
  } while (puVar5 != puVar2 + 0x726);
  puVar2[0x724] = 0;
  puVar2[0x17] = puVar2 + 0x1a;
  iVar1 = FUN_ram_02d1a3fe("PE_VPP_Frames",puVar2 + 0x727);
  if (iVar1 == 0) {
    iVar1 = FUN_ram_02d1a3fe("PE_VPP",puVar2 + 0x72b);
    if (iVar1 == 0) {
      iVar1 = puVar2[1];
      if ((iVar1 == 0) || (iVar1 == 1)) {
        puVar2[3] = iVar1;
      }
      else {
        FUN_ram_02e6869e("[VPP][ERR][%s:%d]%s","PE_VPP_Open",0x351,"should never be here\n");
      }
      if (puVar2[3] == 1) {
        puVar2[4] = *(int *)(unaff_gp + 0x19f18) + 0xfffU & 0xfffff000;
        puVar2[5] = *(int *)(unaff_gp + 0x19eb0) + -0x1000;
        puVar2[6] = *(int *)(unaff_gp + 0x19f1c) + 0xfffU & 0xfffff000;
        iVar1 = *(int *)(unaff_gp + 0x19eb4);
LAB_ram_02dcdcc4:
        puVar2[7] = iVar1 + -0x1000;
        puVar2[8] = 0x380;
        puVar2[9] = 0x1e0;
        puVar2[10] = 0x6a000;
        puVar2[0xb] = 0x35000;
        iVar1 = puVar2[1];
        *param_3 = puVar2;
        if (iVar1 == 0) {
          *(undefined4 **)(unaff_gp + 0x2c0) = puVar2;
          return 0;
        }
        if (iVar1 == 1) {
          *(undefined4 **)(unaff_gp + 0x2c4) = puVar2;
        }
        return 0;
      }
      if (puVar2[3] == 0) {
        puVar2[4] = *(int *)(unaff_gp + 0x19f08) + 0xfffU & 0xfffff000;
        puVar2[5] = *(int *)(unaff_gp + 0x19ea0) + -0x1000;
        puVar2[6] = *(int *)(unaff_gp + 0x19f0c) + 0xfffU & 0xfffff000;
        iVar1 = *(int *)(unaff_gp + 0x19ea4);
        goto LAB_ram_02dcdcc4;
      }
      goto LAB_ram_02dcdc30;
    }
    uVar3 = 0x33e;
    pcVar4 = "create frame list mutex failed\n";
  }
  else {
    FUN_ram_02e6869e("[VPP][ERR][%s:%d]%s","frame_list_init",0x7f,"create frame list mutex failed\n"
                    );
    uVar3 = 0x337;
    pcVar4 = "frame list init failed\n";
  }
  FUN_ram_02e6869e("[VPP][ERR][%s:%d]%s","PE_VPP_Open",uVar3,pcVar4);
LAB_ram_02dcdc30:
  FUN_ram_02e6a23e(puVar2);
  return 6;
}
