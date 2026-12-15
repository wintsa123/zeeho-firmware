// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、ID、FUN_ram_02e3c916、FUN_ram_02e3e2d8、FUN_ram_02da4f2a，使用字符串 "[Disp][%s:%d] Invalid module ID(%d)! "，并访问全局量 LAB_ram_02e3eeee，根据条件分支处理。
// 名称：FUN_ram_02e3ec8c
// 地址：0x2e3ec8c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e3ec8c(int param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int unaff_gp;
  undefined4 local_6c;
  int local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int local_48;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];

  local_6c = 0xff;
  local_68 = 0xff;
  local_64 = 0xff;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  if (param_1 != 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] Invalid module ID(%d)!\n","vpp_deinterlace_setting_field_end",
                     0x1225,param_1);
    return;
  }
  FUN_ram_02e3c916(&local_48,auStack_44,auStack_40,auStack_3c,auStack_38,auStack_34);
  if (*(char *)(unaff_gp + 0xe98) != '\0') {
    if (*(char *)(unaff_gp + 0xa3e) != '\0') {
      if (local_48 == 2) {
        uVar4 = 5;
      }
      else {
        uVar4 = 0;
      }
      FUN_ram_02e3e2d8(0,1,unaff_gp + 0xb80,uVar4);
      *(undefined1 *)(unaff_gp + 0xa3e) = 0;
    }
    *(undefined1 *)(unaff_gp + 0xe98) = 0;
  }
  uVar3 = *(uint *)(unaff_gp + 0x8bc);
  uVar7 = uVar3 >> 0x14 & 1;
  if (local_48 == 1) {
    uVar4 = *(undefined4 *)(unaff_gp + 0x9e4);
    uVar8 = *(undefined4 *)(unaff_gp + 0x9e8);
    if (uVar7 == 0) {
      *(uint *)(unaff_gp + 0x8bc) = uVar3 & 0xfffffeff;
      cVar1 = *(char *)(unaff_gp + -0x1de97);
      goto LAB_ram_02e3eeee;
    }
LAB_ram_02e3ed60:
    if ((*(char *)(unaff_gp + 0xa2d) == '\0') || (local_48 == 0)) {
      return;
    }
    uVar3 = local_48 - 1;
    bVar5 = *(byte *)(unaff_gp + 0xa31);
    if (bVar5 == 0) {
      iVar6 = 0x20;
    }
    else {
      iVar6 = 10;
      uVar2 = *(uint *)(unaff_gp + 0x205d8) & 1;
      if (bVar5 < 2) {
        if (uVar2 == 0) {
          iVar6 = 0x20;
        }
LAB_ram_02e3ed94:
        cVar1 = bVar5 + 1;
      }
      else {
        if (uVar2 != 0) {
          iVar6 = 0x20;
        }
        if (bVar5 < 0xb) goto LAB_ram_02e3ed94;
        cVar1 = '\n';
      }
      *(char *)(unaff_gp + 0xa31) = cVar1;
    }
    if (uVar3 == 0) {
      bVar5 = 0;
    }
    else {
      bVar5 = *(byte *)(unaff_gp + 0x20643);
      if ((bVar5 != 1) && (bVar5 != 3)) {
        bVar5 = 2;
      }
    }
    if (*(int *)(unaff_gp + 0x2b8) == 0) {
      uVar2 = uVar3 & 0xff;
      FUN_ram_02da4f2a(0,&local_68,uVar2);
      FUN_ram_02da4f2a(2,&local_6c,uVar2);
      FUN_ram_02da4f2a(1,&local_64,uVar2);
    }
    else {
      local_68 = *(int *)(unaff_gp + 0x205c8);
      local_6c = *(undefined4 *)(unaff_gp + 0x205cc);
      local_64 = *(undefined4 *)(unaff_gp + 0x205d0);
    }
    if (local_68 == 0xff) {
      FUN_ram_02e6869e("[Disp][%s:%d] current buffer index = NULL(0xff)\n",
                       "vpp_deinterlace_setting_field_end",0x129e);
    }
    FUN_ram_02da4c7e(uVar3,2,local_68,&local_60,&local_5c);
    FUN_ram_02da4c7e(uVar3,2,local_6c,&local_58,&local_54);
    FUN_ram_02da4c7e(uVar3,2,local_64,&local_50,&local_4c);
    if ((*(uint *)(unaff_gp + 0x205d8) >> 1 & 1) == 0) {
      *(uint *)(unaff_gp + 0x8bc) = *(uint *)(unaff_gp + 0x8bc) | 0x100;
      bVar5 = bVar5 | 0xa8;
    }
    else {
      *(uint *)(unaff_gp + 0x8bc) = *(uint *)(unaff_gp + 0x8bc) & 0xfffffeff;
      bVar5 = bVar5 | 0xe0;
    }
    FUN_ram_02e466ee(uVar4,local_60,bVar5);
    FUN_ram_02e466ee(uVar8,local_5c,bVar5);
    if (local_48 == 1) {
      *(undefined4 *)(unaff_gp + 0x8a4) = 0;
      uVar4 = 3;
      *(undefined4 *)(unaff_gp + 0x8b0) = 3;
      *(undefined4 *)(unaff_gp + 0x8a8) = 0;
      *(undefined4 *)(unaff_gp + 0x8b4) = 3;
      *(undefined4 *)(unaff_gp + 0x8ac) = 0;
      goto LAB_ram_02e3ef2a;
    }
    if (local_48 == 2) {
      *(undefined4 *)(unaff_gp + 0x8a4) = 2;
      *(undefined4 *)(unaff_gp + 0x8b0) = 5;
      *(undefined4 *)(unaff_gp + 0x8a8) = 2;
      *(undefined4 *)(unaff_gp + 0x8b4) = 5;
      *(undefined4 *)(unaff_gp + 0x8ac) = 2;
      *(undefined4 *)(unaff_gp + 0x8b8) = 5;
    }
  }
  else {
    if (local_48 == 2) {
      uVar8 = 5;
      uVar4 = 2;
    }
    else {
      uVar8 = 0;
      uVar4 = 0;
    }
    if (uVar7 != 0) goto LAB_ram_02e3ed60;
    *(uint *)(unaff_gp + 0x8bc) = uVar3 & 0xfffffeff;
    cVar1 = *(char *)(unaff_gp + -0x1de98);
LAB_ram_02e3eeee:
    if ((*(int *)(unaff_gp + 0x7fc) == 1) || (iVar6 = 10, cVar1 == '\0')) {
      iVar6 = 0x20;
    }
    uVar3 = *(uint *)(unaff_gp + 0x2058c);
    if (local_48 == 1) {
      *(uint *)(unaff_gp + 0x8a4) = *(uint *)(unaff_gp + 0x20588);
    }
    else {
      *(uint *)(unaff_gp + 0x8a4) = *(uint *)(unaff_gp + 0x20588) >> 10;
      uVar3 = uVar3 >> 10;
    }
    *(uint *)(unaff_gp + 0x8b0) = uVar3;
    uVar4 = 0;
    *(undefined4 *)(unaff_gp + 0x8a8) = 0;
    *(undefined4 *)(unaff_gp + 0x8b4) = 0;
    *(undefined4 *)(unaff_gp + 0x8ac) = 0;
LAB_ram_02e3ef2a:
    *(undefined4 *)(unaff_gp + 0x8b8) = uVar4;
  }
  uVar3 = *(uint *)(unaff_gp + 0x205d8) >> 1 & 1;
  if (uVar3 == 0) {
    uVar4 = 0x103;
  }
  else {
    uVar4 = 0x203;
  }
  *(undefined4 *)(unaff_gp + 0x894) = uVar4;
  if (*(char *)(unaff_gp + 0xa3b) == '\x02') {
    *(undefined4 *)(unaff_gp + 0x894) = 0x603;
  }
  *(uint *)(unaff_gp + 0x904) = *(uint *)(unaff_gp + 0x904) & 0xfffffdff;
  if (uVar3 == 0) {
    uVar3 = *(uint *)(unaff_gp + 0x898) & 0xffffffcf;
    if (uVar7 == 0) {
      uVar4 = 0xf8;
    }
    else {
      uVar4 = 0xf0;
    }
    *(undefined4 *)(unaff_gp + -0x1ed30) = uVar4;
    if (iVar6 != 10) {
      uVar3 = uVar3 | 0x21;
      goto LAB_ram_02e3efa6;
    }
  }
  else {
    *(undefined4 *)(unaff_gp + -0x1ed30) = 0xf8;
    uVar3 = *(uint *)(unaff_gp + 0x898) & 0xffffffdf;
  }
  uVar3 = uVar3 | 0x11;
LAB_ram_02e3efa6:
  *(uint *)(unaff_gp + 0x898) = uVar3;
  if (*(short *)(unaff_gp + 0xa42) != 0) {
    *(undefined4 *)(unaff_gp + 0x8a4) = *(undefined4 *)(unaff_gp + 0x8a8);
    *(undefined4 *)(unaff_gp + 0x8b0) = *(undefined4 *)(unaff_gp + 0x8b4);
    *(undefined4 *)(unaff_gp + 0x8ac) = *(undefined4 *)(unaff_gp + 0x8a8);
    *(undefined4 *)(unaff_gp + 0x8b8) = *(undefined4 *)(unaff_gp + 0x8b4);
    *(undefined4 *)(unaff_gp + 0x894) = 0x103;
    *(undefined4 *)(unaff_gp + -0x1ed30) = 0xf0;
  }
  *(undefined1 *)(unaff_gp + 0x891) = 1;
  return;
}
