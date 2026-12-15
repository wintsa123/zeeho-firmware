// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b476、FUN_ram_02d10b6c、FUN_ram_02d1b5be、FUN_ram_02dc9060、FUN_ram_02dc731e，使用字符串 "SUPTimer"，并访问全局量 DAT_ram_02ea2c74，根据条件分支处理。
// 名称：FUN_ram_02dc752a
// 地址：0x2dc752a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc752a(uint param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_gp;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  int local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined1 local_70;
  uint local_6c;
  uint local_64;
  int local_60;
  int local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;

  if (*(int *)(unaff_gp + -0xaac) == 0) {
    iVar1 = FUN_ram_02d1b476(0x400);
    *(int *)(unaff_gp + -0xaac) = iVar1;
    if (iVar1 != 0) {
      FUN_ram_02d10b6c(iVar1,0,0x400);
    }
  }
  if (*(int *)(unaff_gp + -0xaac) == 0) {
    return;
  }
  if (*(int *)(unaff_gp + -0xab0) == 0) {
    iVar1 = FUN_ram_02d1b476(0xd400);
    *(int *)(unaff_gp + -0xab0) = iVar1;
    if (iVar1 != 0) {
      FUN_ram_02d10b6c(iVar1,0,0xd400);
    }
  }
  iVar1 = *(int *)(unaff_gp + -0xab0);
  if (iVar1 == 0) {
    FUN_ram_02d1b5be(*(undefined4 *)(unaff_gp + -0xaac));
    *(undefined4 *)(unaff_gp + -0xaac) = 0;
    return;
  }
  *(uint *)(unaff_gp + -0xac0) = param_1;
  *(undefined4 *)(unaff_gp + -0xaa0) = 0;
  *(int *)(unaff_gp + -0x1e1a8) = unaff_gp + 0x13564;
  *(int *)(unaff_gp + 0x13590) = iVar1;
  *(int *)(unaff_gp + 0x13594) = iVar1 + 0xd400;
  *(undefined2 *)(unaff_gp + 0x135fa) = 0;
  *(undefined2 *)(unaff_gp + 0x13602) = 0;
  *(undefined2 *)(unaff_gp + 0x135fe) = 0;
  *(undefined2 *)(unaff_gp + 0x13606) = 0;
  *(undefined2 *)(unaff_gp + 0x135fc) = 0;
  *(undefined2 *)(unaff_gp + 0x13604) = 0;
  *(undefined2 *)(unaff_gp + 0x13600) = 0;
  *(undefined2 *)(unaff_gp + 0x13608) = 0;
  FUN_ram_02dc9060(param_1 < 2);
  FUN_ram_02dc731e(0);
  if (param_2 == 0) {
    FUN_ram_02dc74f8();
  }
  else {
    FUN_ram_02dc74c0();
  }
  puVar2 = (undefined4 *)(*(int *)(unaff_gp + -0x1e1a8) + 0xb4);
  *puVar2 = 0;
  FUN_ram_02d73eea(&DAT_ram_02ea2c74,FUN_ram_02dc9000,0,0,500,0,puVar2);
  iVar1 = *(int *)(unaff_gp + -0x1e1a8);
  *(undefined4 *)(iVar1 + 0xb0) = 0;
  FUN_ram_02d1acd0("SUPTimer",1,0,iVar1 + 0xb0);
  if (*(int *)(unaff_gp + -0xa98) != 0) {
    do {
      iVar1 = FUN_ram_02d1ab72(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1a8) + 0xac),&local_80,4,0);
    } while (iVar1 != 6);
  }
  if ((param_3 < 0x2d1) || (param_4 < 0x1e1)) {
    *(undefined4 *)(unaff_gp + -0x1fd78) = 0x2d0;
    *(undefined4 *)(unaff_gp + -0x1fd7c) = 0x240;
    if ((param_3 < 0x2d1) && (param_4 < 0x241)) {
      if (*(int *)(unaff_gp + -0xa98) == 0) {
        if (*(int *)(unaff_gp + -0xab4) != 0) {
          FUN_ram_02e6869e("[%s:%d] sup_osd_hdl Region handle exists: 0x%x\n","osd_init",0xf3);
          FUN_ram_02e38e94(unaff_gp + -0xab4);
        }
        if (*(int *)(unaff_gp + -0xab8) != 0) {
          FUN_ram_02e6869e("[%s:%d] sup_osd_hdl2 Region handle exists: 0x%x\n","osd_init",0xf8);
          FUN_ram_02e38e94(unaff_gp + -0xab8);
        }
      }
      FUN_ram_02d10b6c(&local_80,0,0x50);
      if (*(int *)(unaff_gp + -0xac0) == 0) {
        local_7c = 2;
      }
      else {
        local_7c = 1;
      }
      local_6c = FUN_ram_02ddbd6c(9);
      local_6c = local_6c & 0xfffffff;
      local_78 = 3;
      local_64 = local_7c * *(int *)(unaff_gp + -0x1fd78) * *(int *)(unaff_gp + -0x1fd7c) + 0x3ffU &
                 0xfffffc00;
      local_80 = 2;
      local_58 = 0;
      local_54 = 0;
      local_60 = param_3;
      local_5c = param_4;
      local_50 = param_3;
      local_4c = param_4;
      FUN_ram_02e399d8(0,&local_84,&local_88);
      local_38 = local_88;
      local_34 = local_84;
      local_48 = local_88;
      local_44 = local_84;
      local_40 = 0;
      local_3c = 0;
      local_74 = 1;
      local_70 = 0;
      FUN_ram_02e38c42(0,&local_80,unaff_gp + -0xab4);
      if (*(int *)(unaff_gp + -0xab4) != 0) {
        FUN_ram_02e393e4(*(int *)(unaff_gp + -0xab4),0);
        FUN_ram_02dc710a();
        FUN_ram_02e398b4(*(undefined4 *)(unaff_gp + -0xab4),0,*(int *)(unaff_gp + -0x1e1a8) + 0x70);
        if (*(int *)(unaff_gp + -0xac0) == 0) {
          FUN_ram_02e398b4(*(undefined4 *)(unaff_gp + -0xab4),1,*(int *)(unaff_gp + -0x1e1a8) + 0x74
                          );
        }
        if (*(int *)(unaff_gp + -0xa98) != 0) {
          return;
        }
        *(undefined4 *)(unaff_gp + -0xa98) = 1;
        if (*(int *)(unaff_gp + -0xab4) != 0) {
          FUN_ram_02e38f94(*(int *)(unaff_gp + -0xab4),*(undefined4 *)(unaff_gp + -0xaac));
        }
        if (*(int *)(unaff_gp + -0xab8) != 0) {
          FUN_ram_02e38f94(*(int *)(unaff_gp + -0xab8),*(undefined4 *)(unaff_gp + -0xaac));
        }
        iVar1 = FUN_ram_02d1a7ec("SUP_Queue",4,10,1,*(int *)(unaff_gp + -0x1e1a8) + 0xac);
        iVar4 = *(int *)(unaff_gp + -0x1e1a8);
        if (iVar1 != 0) {
          *(undefined4 *)(iVar4 + 0x70) = 0;
          *(undefined4 *)(iVar4 + 0x74) = 0;
          return;
        }
        FUN_ram_02d10b6c(*(undefined4 *)(iVar4 + 0x70),0,
                         *(int *)(unaff_gp + -0x1fd7c) * *(int *)(unaff_gp + -0x1fd78) + 0x3ffU &
                         0xfffffc00);
        if (*(int *)(unaff_gp + -0xac0) == 0) {
          FUN_ram_02d10b6c(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1a8) + 0x74),0,
                           *(int *)(unaff_gp + -0x1fd78) * *(int *)(unaff_gp + -0x1fd7c) + 0x3ffU &
                           0xfffffc00);
        }
        uVar5 = FUN_ram_02d19f98("supdec");
        *(undefined4 *)(unaff_gp + -0xabc) = uVar5;
        FUN_ram_02d1a0f2();
        uVar5 = FUN_ram_02d19f98("SUP Timer");
        *(undefined4 *)(unaff_gp + -0xac4) = uVar5;
        FUN_ram_02d1a0f2();
        return;
      }
      pcVar3 = "[%s:%d] FATAL! OSD%d region create failed: 0x%x\n";
      param_3 = 0x14f;
      param_4 = 0;
      uVar5 = 0;
      goto LAB_ram_02dc77d4;
    }
  }
  else {
    *(int *)(unaff_gp + -0x1fd78) = param_3;
    *(int *)(unaff_gp + -0x1fd7c) = param_4;
  }
  pcVar3 = "[%s], FAIL, %dx%d is large than 720x576, line = %d\n";
  uVar5 = 0xeb;
LAB_ram_02dc77d4:
  FUN_ram_02e6869e(pcVar3,"osd_init",param_3,param_4,uVar5);
  FUN_ram_02e6869e("osd_init FAIL!!!\n");
  return;
}
