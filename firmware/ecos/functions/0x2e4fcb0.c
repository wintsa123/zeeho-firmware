// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02d1adfc、FUN_ram_02e6869e、FUN_ram_02d10b6c、FUN_ram_02ddc66c、bin，使用字符串 "[%s]%s:"，并访问全局量 DAT_ram_02e77010，按多分支选择处理路径。
// 名称：FUN_ram_02e4fcb0
// 地址：0x2e4fcb0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4fcb0(int param_1,int param_2,int param_3,int param_4)

{
  undefined2 uVar2;
  undefined2 uVar1;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  ushort *puVar7;
  uint *puVar8;
  undefined4 uVar9;
  ushort uVar10;
  char *pcVar11;
  uint uVar12;
  undefined4 uVar13;
  uint *puVar14;
  ushort uVar15;
  ushort *puVar16;
  short sVar17;
  ushort *puVar18;
  ushort *puVar19;
  byte bVar20;
  int unaff_gp;
  int local_74;
  ushort local_70;
  undefined2 local_6e;
  undefined2 local_52;
  undefined2 local_50 [2];
  undefined2 local_4c;
  undefined2 local_4a;
  undefined2 local_48;
  undefined2 local_46;
  undefined2 local_44;
  undefined2 local_42;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined2 local_38;
  undefined2 local_36;
  undefined2 local_34;
  undefined2 local_32;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
  FUN_ram_02e6869e("handsfree mode enum: %d is selected from Audio Service\n",param_1);
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
  FUN_ram_02e6869e("cellular sample rate enum: %d is selected from Audio Service\n",param_4);
  if (param_2 == 0xff) {
    if (param_3 != 0xff) goto LAB_ram_02e4fd92;
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
    FUN_ram_02e6869e("CP phone ASR mode,only init encoder\n");
    param_3 = 0;
LAB_ram_02e4fd5e:
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
    FUN_ram_02e6869e("hfdec data format(%s)\n","Little Endian");
    param_2 = 0;
  }
  else {
    if (param_2 == 0) goto LAB_ram_02e4fd5e;
LAB_ram_02e4fd92:
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
    FUN_ram_02e6869e("hfdec data format(%s)\n","Big Endian");
  }
  if (param_3 == 0) {
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
    pcVar11 = "Little Endian";
  }
  else {
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
    pcVar11 = "Big Endian";
  }
  FUN_ram_02e6869e("hfenc data format(%s)\n",pcVar11);
  FUN_ram_02d10b6c(&local_70,0,0x20);
  FUN_ram_02d10b6c(local_50,0,0x20);
  local_52 = 0x20;
  local_32 = 0x20;
  iVar6 = FUN_ram_02ddc66c(0x9c,1,&local_74);
  if (iVar6 == 0) {
    if (1 < local_74) {
      local_74 = iVar6;
      FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      FUN_ram_02e6869e("AEC quality enum error, use default quality, index :0 \n");
    }
    puVar19 = (ushort *)(*(int *)(unaff_gp + 0x1148) + 0x1400 + local_74 * 0x128);
    puVar18 = (ushort *)(*(int *)(unaff_gp + 0x1148) + local_74 * 0xa00);
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
    FUN_ram_02e6869e("Set AEC param index:%d\n",local_74);
  }
  else {
    local_74 = 0;
    puVar18 = *(ushort **)(unaff_gp + 0x1148);
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
    puVar19 = puVar18 + 0xa00;
    FUN_ram_02e6869e(
                    "[Error] Fail to set AEC quality from param bin!! , set default quality, index: 0 !!\n"
                    );
  }
  uVar1 = (undefined2)param_2;
  uVar2 = (undefined2)param_3;
  if ((*(int *)puVar18 == 0x44535000) && (*(int *)(puVar18 + 2) == 0x45585400)) {
    uVar5 = 0x1234;
    puVar16 = puVar18 + 0x40;
    uVar4 = 0x1234;
    puVar7 = puVar18;
    do {
      uVar10 = *puVar7;
      puVar7 = puVar7 + 1;
      uVar5 = uVar5 + uVar10;
      uVar4 = uVar4 ^ uVar10;
    } while (puVar7 != puVar18 + 0x1c);
    uVar10 = 0xabcd;
    uVar15 = 0xabcd;
    do {
      uVar3 = *puVar16;
      puVar16 = puVar16 + 1;
      uVar10 = uVar10 + uVar3;
      uVar15 = uVar15 ^ uVar3;
    } while (puVar16 != puVar18 + 0x400);
    bVar20 = puVar18[0x20] == uVar5;
    if (puVar18[0x21] == uVar5) {
      bVar20 = bVar20 | 2;
    }
    if (puVar18[0x1e] == uVar4) {
      bVar20 = bVar20 | 4;
    }
    if (puVar18[0x1f] == uVar4) {
      bVar20 = bVar20 | 8;
    }
    if (puVar18[0x24] == uVar10) {
      bVar20 = bVar20 | 0x10;
    }
    if (puVar18[0x25] == uVar10) {
      bVar20 = bVar20 | 0x20;
    }
    if (puVar18[0x22] == uVar15) {
      bVar20 = bVar20 | 0x40;
    }
    if ((puVar18[0x23] != uVar15) || ((bVar20 | 0x80) != 0xff)) {
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      FUN_ram_02e6869e("Can\'t load AEC param bin (version 2.0) due to checksum error ! \n");
      goto LAB_ram_02e50c16;
    }
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
    FUN_ram_02e6869e("Set AEC quality from param bin (version 2.0), index: %d !!\n",local_74);
    *(int *)(unaff_gp + 0x110c) = param_1;
    switch(param_1) {
    case 0:
      local_70 = 1;
      local_50[0] = 0;
      local_6e = uVar1;
      local_4c = uVar2;
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      pcVar11 = "download handsfree pcm with 8KHz(narrow band)\n";
      goto LAB_ram_02e50234;
    case 1:
      local_70 = 0x18;
      local_6e = 1;
      local_50[0] = 0x1b;
      local_40 = 1;
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      FUN_ram_02e6869e("download msbc codec with 16KHz(wide band)\n");
      iVar6 = 1;
      goto LAB_ram_02e50544;
    case 2:
      local_70 = 1;
      local_50[0] = 0;
      local_6e = uVar1;
      local_4c = uVar2;
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      pcVar11 = "download handsfree pcm with 16KHz(wide band)\n";
      break;
    case 3:
      local_70 = 1;
      local_50[0] = 0;
      local_6e = uVar1;
      local_4c = uVar2;
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      pcVar11 = "download handsfree pcm with 24KHz\n";
      goto LAB_ram_02e50434;
    case 4:
      local_70 = 1;
      local_50[0] = 0;
      local_6e = uVar1;
      local_4c = uVar2;
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      FUN_ram_02e6869e("download handsfree pcm with 8KHz(narrow band)\n");
      iVar6 = 4;
      goto LAB_ram_02e5023a;
    case 5:
      local_50[0] = 0x1c;
      local_4a = 0xffff;
      local_48 = 8;
      local_44 = 0;
      local_40 = 0;
      local_3a = 0;
      local_38 = 0x800;
      local_70 = 1;
      local_4c = 1;
      local_46 = 3;
      local_3e = 3;
      local_3c = 1;
      local_36 = 0xfc18;
      local_42 = 0x5dc;
      local_6e = uVar1;
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      pcVar11 = "download handsfree opus with 8KHz\n";
LAB_ram_02e50234:
      FUN_ram_02e6869e(pcVar11);
      iVar6 = 0;
LAB_ram_02e5023a:
      uVar5 = 8000;
      goto switchD_ram_02e51e1c_caseD_0;
    case 6:
      local_50[0] = 0x1c;
      local_4a = 0xffff;
      local_48 = 0x10;
      local_44 = 0;
      local_40 = 0;
      local_3a = 0;
      local_38 = 0x800;
      local_70 = 1;
      local_4c = 1;
      local_46 = 3;
      local_3e = 3;
      local_3c = 1;
      local_36 = 0xfc18;
      local_42 = 0x5dc;
      local_6e = uVar1;
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      pcVar11 = "download handsfree opus with 16KHz\n";
      break;
    case 7:
      local_50[0] = 0x1c;
      local_4a = 0xffff;
      local_48 = 0x18;
      local_44 = 0;
      local_40 = 0;
      local_3a = 0;
      local_38 = 0x800;
      local_70 = 1;
      local_4c = 1;
      local_46 = 3;
      local_3e = 3;
      local_3c = 1;
      local_36 = 0xfc18;
      local_42 = 0x5dc;
      local_6e = uVar1;
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      pcVar11 = "download handsfree opus with 24KHz\n";
      goto LAB_ram_02e50434;
    case 8:
      local_50[0] = 0x1d;
      local_4a = 16000;
      local_48 = 8;
      local_46 = 30000;
      local_44 = 10;
      local_42 = 0x27;
      local_40 = 0x1e0;
      local_70 = 1;
      local_4c = 1;
      local_3e = 0;
      local_3c = 0;
      local_3a = 0;
      local_38 = 0;
      local_36 = 0;
      local_34 = 0;
      local_6e = uVar1;
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      pcVar11 = "download handsfree aac-eld encoder with 16KHz\n";
      break;
    case 9:
      local_50[0] = 0x1d;
      local_4a = 24000;
      local_48 = 6;
      local_46 = 30000;
      local_44 = 10;
      local_42 = 0x27;
      local_40 = 0x1e0;
      local_70 = 1;
      local_4c = 1;
      local_3e = 0;
      local_3c = 0;
      local_3a = 0;
      local_38 = 0;
      local_36 = 0;
      local_34 = 0;
      local_6e = uVar1;
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      pcVar11 = "download handsfree aac-eld encoder with 24KHz\n";
LAB_ram_02e50434:
      FUN_ram_02e6869e(pcVar11);
      iVar6 = 3;
LAB_ram_02e505cc:
      uVar5 = 24000;
      goto switchD_ram_02e51e1c_caseD_0;
    case 10:
      local_50[0] = 0;
      local_70 = 1;
      local_6e = uVar1;
      local_4c = uVar2;
      FUN_ram_02e5e2d4(0xa1,8);
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      pcVar11 = "download handsfree pcm with 16KHz(wide band)\n";
      goto LAB_ram_02e5053e;
    case 0xb:
      local_50[0] = 0;
      local_70 = 1;
      local_6e = uVar1;
      local_4c = uVar2;
      FUN_ram_02e5e2d4(0xa1,8);
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      pcVar11 = "download handsfree pcm with 24KHz\n";
      goto LAB_ram_02e505c6;
    case 0xc:
      local_50[0] = 0x1d;
      local_4a = 16000;
      local_48 = 8;
      local_46 = 30000;
      local_44 = 10;
      local_42 = 0x27;
      local_40 = 0x1e0;
      local_70 = 1;
      local_4c = 1;
      local_3e = 0;
      local_3c = 0;
      local_3a = 0;
      local_38 = 0;
      local_36 = 0;
      local_34 = 0;
      local_6e = uVar1;
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      pcVar11 = "download handsfree aac-eld encoder with 16KHz\n";
LAB_ram_02e5053e:
      FUN_ram_02e6869e(pcVar11);
      iVar6 = 5;
      goto LAB_ram_02e50544;
    case 0xd:
      local_50[0] = 0x1d;
      local_4a = 24000;
      local_48 = 6;
      local_46 = 30000;
      local_44 = 10;
      local_42 = 0x27;
      local_40 = 0x1e0;
      local_70 = 1;
      local_4c = 1;
      local_3e = 0;
      local_3c = 0;
      local_3a = 0;
      local_38 = 0;
      local_36 = 0;
      local_34 = 0;
      local_6e = uVar1;
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      pcVar11 = "download handsfree aac-eld encoder with 24KHz\n";
LAB_ram_02e505c6:
      FUN_ram_02e6869e(pcVar11);
      iVar6 = 6;
      goto LAB_ram_02e505cc;
    case 0xe:
      local_70 = 1;
      local_50[0] = 0;
      local_6e = uVar1;
      local_4c = uVar2;
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      pcVar11 = "download handsfree pcm with 32KHz\n";
      goto LAB_ram_02e507e2;
    case 0xf:
      local_50[0] = 0x1c;
      local_4a = 0xffff;
      local_48 = 0x18;
      local_44 = 0;
      local_40 = 0;
      local_3a = 0;
      local_38 = 0x800;
      local_70 = 1;
      local_4c = 1;
      local_46 = 3;
      local_3e = 3;
      local_3c = 1;
      local_36 = 0xfc18;
      local_42 = 0x5dc;
      local_6e = uVar1;
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      pcVar11 = "download handsfree opus with 32KHz\n";
      goto LAB_ram_02e507e2;
    case 0x10:
      local_50[0] = 0x1d;
      local_4a = 32000;
      local_48 = 5;
      local_46 = 30000;
      local_44 = 10;
      local_42 = 0x27;
      local_40 = 0x1e0;
      local_70 = 1;
      local_4c = 1;
      local_3e = 0;
      local_3c = 0;
      local_3a = 0;
      local_38 = 0;
      local_36 = 0;
      local_34 = 0;
      local_6e = uVar1;
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      pcVar11 = "download handsfree aac-eld encoder with 32KHz\n";
LAB_ram_02e507e2:
      FUN_ram_02e6869e(pcVar11);
      if (param_4 == 1) {
        uVar5 = 32000;
LAB_ram_02e51e3c:
        iVar6 = 0;
switchD_ram_02e51e1c_caseD_1:
        uVar4 = 8000;
        goto LAB_ram_02e508c4;
      }
      if (param_4 == 2) {
        uVar5 = 32000;
LAB_ram_02e51e4e:
        iVar6 = 2;
switchD_ram_02e51e1c_caseD_2:
        uVar4 = 16000;
        goto LAB_ram_02e508c4;
      }
      if (param_4 == 3) {
        uVar5 = 32000;
LAB_ram_02e51e60:
        iVar6 = 3;
switchD_ram_02e51e1c_caseD_3:
        uVar4 = 24000;
        goto LAB_ram_02e508c4;
      }
      iVar6 = 7;
      uVar5 = 32000;
LAB_ram_02e50884:
      switch(param_4) {
      case 0:
        goto switchD_ram_02e51e1c_caseD_0;
      case 1:
        goto switchD_ram_02e51e1c_caseD_1;
      case 2:
        goto switchD_ram_02e51e1c_caseD_2;
      case 3:
        goto switchD_ram_02e51e1c_caseD_3;
      case 4:
        uVar4 = 32000;
        break;
      case 5:
        uVar4 = 48000;
        break;
      default:
        FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e77010,"aud_static.c","AUD_Set_Handsfree_Fs",
                         0x1f98);
        FUN_ram_02e6869e("Not supported sample rate id\n");
        goto switchD_ram_02e51e1c_caseD_0;
      }
      goto LAB_ram_02e508c4;
    case 0x11:
      local_70 = 1;
      local_50[0] = 0;
      local_6e = uVar1;
      local_4c = uVar2;
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      pcVar11 = "download handsfree pcm with 48KHz\n";
      goto LAB_ram_02e50644;
    case 0x12:
      local_50[0] = 0x1c;
      local_4a = 0xffff;
      local_48 = 0x30;
      local_44 = 0;
      local_40 = 0;
      local_3a = 0;
      local_38 = 0x800;
      local_70 = 1;
      local_4c = 1;
      local_46 = 3;
      local_3e = 3;
      local_3c = 1;
      local_36 = 0xfc18;
      local_42 = 0x5dc;
      local_6e = uVar1;
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      pcVar11 = "download handsfree opus with 48KHz\n";
      goto LAB_ram_02e50644;
    case 0x13:
      local_50[0] = 0x1d;
      local_4a = 48000;
      local_48 = 3;
      local_46 = 30000;
      local_44 = 10;
      local_42 = 0x27;
      local_40 = 0x1e0;
      local_70 = 1;
      local_4c = 1;
      local_3e = 0;
      local_3c = 0;
      local_3a = 0;
      local_38 = 0;
      local_36 = 0;
      local_34 = 0;
      local_6e = uVar1;
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      pcVar11 = "download handsfree aac-eld encoder with 48KHz\n";
LAB_ram_02e50644:
      FUN_ram_02e6869e(pcVar11);
      if (param_4 == 1) {
        uVar5 = 48000;
        goto LAB_ram_02e51e3c;
      }
      if (param_4 == 2) {
        uVar5 = 48000;
        goto LAB_ram_02e51e4e;
      }
      uVar5 = 48000;
      if (param_4 == 3) goto LAB_ram_02e51e60;
      iVar6 = 8;
      goto LAB_ram_02e50884;
    default:
      goto switchD_ram_02e50c64_default;
    }
    FUN_ram_02e6869e(pcVar11);
    iVar6 = 2;
LAB_ram_02e50544:
    uVar5 = 16000;
switchD_ram_02e51e1c_caseD_0:
    uVar4 = uVar5;
LAB_ram_02e508c4:
    FUN_ram_02e5e2d4(0xa0,uVar4);
    FUN_ram_02e5e2f4(0x6e,uVar5);
    if (puVar18[0x29] == 1) {
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      FUN_ram_02e6869e("Scenario use subband AEC \n");
      uVar4 = FUN_ram_02e5e340(0xb7);
      FUN_ram_02e5e2d4(0xb7,uVar4 | 0x100);
      puVar8 = (uint *)FUN_ram_02e5d838(0x28);
      puVar14 = puVar8 + 0x30;
      iVar6 = (iVar6 * 0xc0 + 0x80) - (int)puVar8;
      do {
        uVar12 = *(uint *)((int)puVar18 + iVar6 + (int)puVar8);
        *puVar8 = ((uVar12 & 0xff0000) << 8 | (uVar12 & 0xff000000) >> 8) >> 0x10 |
                  ((uVar12 & 0xff) << 8 | (uVar12 & 0xff00) >> 8) << 0x10;
        puVar8 = puVar8 + 1;
      } while (puVar8 != puVar14);
      goto LAB_ram_02e50bb4;
    }
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
    FUN_ram_02e6869e("Sampling rate below 32K Hz use legacy AEC \n");
    uVar12 = FUN_ram_02e5e340(0xb7);
    sVar17 = 0xad;
    FUN_ram_02e5e2d4(0xb7,uVar12 & 0xfeff);
    puVar19 = puVar18 + iVar6 * 0x60 + 100;
    do {
      FUN_ram_02e5e2d4(sVar17 + 1,*puVar19);
      FUN_ram_02e5e2d4(sVar17,puVar19[1]);
      sVar17 = sVar17 + 2;
      puVar19 = puVar19 + 2;
    } while (sVar17 != 0xb5);
    FUN_ram_02e5e2d4(0xa2,puVar18[iVar6 * 0x60 + 0x40]);
    FUN_ram_02e5e2d4(0xa1,puVar18[iVar6 * 0x60 + 0x41]);
    FUN_ram_02e5e2d4(0xa4,puVar18[iVar6 * 0x60 + 0x42]);
    FUN_ram_02e5e2d4(0xa3,puVar18[iVar6 * 0x60 + 0x43]);
    FUN_ram_02e5e2f4(0x78,puVar18[iVar6 * 0x60 + 0x44]);
    FUN_ram_02e5e2d4(0xb6,puVar18[iVar6 * 0x60 + 0x45]);
    FUN_ram_02e5e2f4(0x7a,puVar18[iVar6 * 0x60 + 0x46]);
    FUN_ram_02e5e2f4(0x79,puVar18[iVar6 * 0x60 + 0x47]);
    FUN_ram_02e5e2f4(0x7c,puVar18[iVar6 * 0x60 + 0x48]);
    FUN_ram_02e5e2f4(0x7b,puVar18[iVar6 * 0x60 + 0x49]);
    FUN_ram_02e5e2f4(0x7e,puVar18[iVar6 * 0x60 + 0x4a]);
    FUN_ram_02e5e2f4(0x7d,puVar18[iVar6 * 0x60 + 0x4b]);
    if (puVar18[iVar6 * 0x60 + 0x4c] == 0) {
      uVar4 = FUN_ram_02e5e340(0xb7);
      uVar4 = uVar4 & 0xfdff;
    }
    else {
      uVar4 = FUN_ram_02e5e340(0xb7);
      uVar4 = uVar4 | 0x200;
    }
    FUN_ram_02e5e2d4(0xb7,uVar4);
    FUN_ram_02e5e2f4(0x7f,puVar18[iVar6 * 0x60 + 0x4d]);
    uVar9 = 0x77;
    uVar4 = puVar18[iVar6 * 0x60 + 0x4f];
    goto LAB_ram_02e50ab2;
  }
LAB_ram_02e50c16:
  if (*(int *)puVar19 != 0x44535000) {
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
    FUN_ram_02e6869e("[Error] Fail to set AEC quality from param bin!! , set default quality, index: %d !! \n"
                     ,*(undefined4 *)(unaff_gp + 0x1114));
    switch(param_1) {
    case 0:
      local_50[0] = 0;
      local_70 = 1;
      local_6e = uVar1;
      local_4c = uVar2;
      FUN_ram_02e5e2d4(0xa5,0xf177);
      FUN_ram_02e5e2d4(0xa6,0);
      FUN_ram_02e5e2d4(0xad,0);
      uVar9 = 0;
      goto LAB_ram_02e51564;
    case 1:
      local_70 = 0x18;
      local_6e = 1;
      local_50[0] = 0x1b;
      local_40 = 1;
      FUN_ram_02e5e2d4(0xa5,0);
      FUN_ram_02e5e2d4(0xa6,0);
      FUN_ram_02e5e2d4(0xad,0);
      FUN_ram_02e5e2d4(0xae,0);
      FUN_ram_02e5e2d4(0xaf,0);
      FUN_ram_02e5e2d4(0xb0,0);
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      pcVar11 = "download msbc codec with 16KHz(wide band)\n";
      break;
    case 2:
      local_50[0] = 0;
      local_70 = 1;
      local_6e = uVar1;
      local_4c = uVar2;
      FUN_ram_02e5e2d4(0xa5,0x233d);
      FUN_ram_02e5e2d4(0xa6,0x234d);
      FUN_ram_02e5e2d4(0xad,0x2157);
      FUN_ram_02e5e2d4(0xae,0x399b);
      FUN_ram_02e5e2d4(0xaf,0x431b);
      uVar9 = 0xb0;
      uVar13 = 0x1b3b;
      goto LAB_ram_02e51a2c;
    case 3:
      local_50[0] = 0;
      local_70 = 1;
      local_6e = uVar1;
      local_4c = uVar2;
      FUN_ram_02e5e2d4(0xa5,0);
      FUN_ram_02e5e2d4(0xa6,0);
      FUN_ram_02e5e2d4(0xad,0);
      FUN_ram_02e5e2d4(0xae,0);
      FUN_ram_02e5e2d4(0xaf,0);
      uVar9 = 0xb0;
      uVar13 = 0;
      goto LAB_ram_02e51a6e;
    case 4:
      local_50[0] = 0;
      local_70 = 1;
      local_6e = uVar1;
      local_4c = uVar2;
      FUN_ram_02e5e2d4(0xa5,0);
      FUN_ram_02e5e2d4(0xa6,0);
      FUN_ram_02e5e2d4(0xad,0x399b);
      uVar9 = 0x3add;
LAB_ram_02e51564:
      FUN_ram_02e5e2d4(0xae,uVar9);
      FUN_ram_02e5e2d4(0xaf,0);
      FUN_ram_02e5e2d4(0xb0,0);
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      pcVar11 = "download handsfree pcm with 8KHz(narrow band)\n";
LAB_ram_02e51778:
      FUN_ram_02e6869e(pcVar11);
      uVar5 = 8000;
      goto switchD_ram_02e520ae_caseD_0;
    case 5:
      local_50[0] = 0x1c;
      local_4a = 0xffff;
      local_48 = 8;
      local_44 = 0;
      local_40 = 0;
      local_3a = 0;
      local_38 = 0x800;
      local_46 = 3;
      local_3e = 3;
      local_36 = 0xfc18;
      local_70 = 1;
      local_4c = 1;
      local_42 = 0x5dc;
      local_3c = 1;
      local_6e = uVar1;
      FUN_ram_02e5e2d4(0xa5,0);
      FUN_ram_02e5e2d4(0xa6,0);
      FUN_ram_02e5e2d4(0xad,0);
      FUN_ram_02e5e2d4(0xae,0);
      FUN_ram_02e5e2d4(0xaf,0);
      FUN_ram_02e5e2d4(0xb0,0);
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      pcVar11 = "download handsfree opus with 8KHz\n";
      goto LAB_ram_02e51778;
    case 6:
      local_50[0] = 0x1c;
      local_4a = 0xffff;
      local_48 = 0x10;
      local_44 = 0;
      local_40 = 0;
      local_3a = 0;
      local_38 = 0x800;
      local_46 = 3;
      local_3e = 3;
      local_36 = 0xfc18;
      local_70 = 1;
      local_4c = 1;
      local_42 = 0x5dc;
      local_3c = 1;
      local_6e = uVar1;
      FUN_ram_02e5e2d4(0xa5,0);
      FUN_ram_02e5e2d4(0xa6,0);
      FUN_ram_02e5e2d4(0xad,0);
      FUN_ram_02e5e2d4(0xae,0);
      FUN_ram_02e5e2d4(0xaf,0);
      FUN_ram_02e5e2d4(0xb0,0);
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      pcVar11 = "download handsfree opus with 16KHz\n";
      break;
    case 7:
      local_50[0] = 0x1c;
      local_4a = 0xffff;
      local_48 = 0x18;
      local_44 = 0;
      local_40 = 0;
      local_3a = 0;
      local_38 = 0x800;
      local_46 = 3;
      local_3e = 3;
      local_36 = 0xfc18;
      local_70 = 1;
      local_4c = 1;
      local_42 = 0x5dc;
      local_3c = 1;
      local_6e = uVar1;
      FUN_ram_02e5e2d4(0xa5,0);
      FUN_ram_02e5e2d4(0xa6,0);
      FUN_ram_02e5e2d4(0xad,0);
      FUN_ram_02e5e2d4(0xae,0);
      FUN_ram_02e5e2d4(0xaf,0);
      FUN_ram_02e5e2d4(0xb0,0);
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      pcVar11 = "download handsfree opus with 24KHz\n";
      goto LAB_ram_02e51bae;
    case 8:
      local_50[0] = 0x1d;
      local_4a = 16000;
      local_48 = 8;
      local_46 = 30000;
      local_44 = 10;
      local_42 = 0x27;
      local_40 = 0x1e0;
      local_3e = 0;
      local_3c = 0;
      local_3a = 0;
      local_38 = 0;
      local_36 = 0;
      local_34 = 0;
      local_70 = 1;
      local_4c = 1;
      local_6e = uVar1;
      FUN_ram_02e5e2d4(0xa5,0);
      FUN_ram_02e5e2d4(0xa6,0);
      FUN_ram_02e5e2d4(0xad,0);
      FUN_ram_02e5e2d4(0xae,0);
      FUN_ram_02e5e2d4(0xaf,0);
      uVar9 = 0xb0;
      uVar13 = 0;
      goto LAB_ram_02e51af6;
    case 9:
      local_50[0] = 0x1d;
      local_4a = 24000;
      local_48 = 6;
      local_46 = 30000;
      local_44 = 10;
      local_42 = 0x27;
      local_40 = 0x1e0;
      local_3e = 0;
      local_3c = 0;
      local_3a = 0;
      local_38 = 0;
      local_36 = 0;
      local_34 = 0;
      local_70 = 1;
      local_4c = 1;
      local_6e = uVar1;
      FUN_ram_02e5e2d4(0xa5,0);
      FUN_ram_02e5e2d4(0xa6,0);
      FUN_ram_02e5e2d4(0xad,0);
      FUN_ram_02e5e2d4(0xae,0);
      FUN_ram_02e5e2d4(0xaf,0);
      uVar9 = 0xb0;
      uVar13 = 0;
      goto LAB_ram_02e51b86;
    case 10:
      local_50[0] = 0;
      local_70 = 1;
      uVar9 = 0xa1;
      uVar13 = 8;
      local_6e = uVar1;
      local_4c = uVar2;
LAB_ram_02e51a2c:
      FUN_ram_02e5e2d4(uVar9,uVar13);
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      pcVar11 = "download handsfree pcm with 16KHz(wide band)\n";
      break;
    case 0xb:
      local_50[0] = 0;
      local_70 = 1;
      uVar9 = 0xa1;
      uVar13 = 8;
      local_6e = uVar1;
      local_4c = uVar2;
LAB_ram_02e51a6e:
      FUN_ram_02e5e2d4(uVar9,uVar13);
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      pcVar11 = "download handsfree pcm with 24KHz\n";
LAB_ram_02e51bae:
      FUN_ram_02e6869e(pcVar11);
      uVar5 = 24000;
      goto switchD_ram_02e520ae_caseD_0;
    case 0xc:
      local_50[0] = 0x1d;
      local_4a = 16000;
      local_48 = 8;
      local_46 = 30000;
      local_44 = 10;
      local_42 = 0x27;
      local_40 = 0x1e0;
      local_3e = 0;
      local_3c = 0;
      local_3a = 0;
      local_38 = 0;
      local_36 = 0;
      local_34 = 0;
      local_70 = 1;
      local_4c = 1;
      uVar9 = 0xa1;
      uVar13 = 8;
      local_6e = uVar1;
LAB_ram_02e51af6:
      FUN_ram_02e5e2d4(uVar9,uVar13);
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      pcVar11 = "download handsfree aac-eld encoder with 16KHz\n";
      break;
    case 0xd:
      local_50[0] = 0x1d;
      local_4a = 24000;
      local_48 = 6;
      local_46 = 30000;
      local_44 = 10;
      local_42 = 0x27;
      local_40 = 0x1e0;
      local_3e = 0;
      local_3c = 0;
      local_3a = 0;
      local_38 = 0;
      local_36 = 0;
      local_34 = 0;
      local_70 = 1;
      local_4c = 1;
      uVar9 = 0xa1;
      uVar13 = 8;
      local_6e = uVar1;
LAB_ram_02e51b86:
      FUN_ram_02e5e2d4(uVar9,uVar13);
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      pcVar11 = "download handsfree aac-eld encoder with 24KHz\n";
      goto LAB_ram_02e51bae;
    case 0xe:
      local_70 = 1;
      local_50[0] = 0;
      local_6e = uVar1;
      local_4c = uVar2;
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      pcVar11 = "download handsfree pcm with 32KHz\n";
      goto LAB_ram_02e51d7a;
    case 0xf:
      local_50[0] = 0x1c;
      local_4a = 0xffff;
      local_48 = 0x18;
      local_44 = 0;
      local_40 = 0;
      local_3a = 0;
      local_38 = 0x800;
      local_70 = 1;
      local_4c = 1;
      local_46 = 3;
      local_42 = 0x5dc;
      local_3e = 3;
      local_3c = 1;
      local_36 = 0xfc18;
      local_6e = uVar1;
      goto LAB_ram_02e51d7e;
    case 0x10:
      local_50[0] = 0x1d;
      local_4a = 32000;
      local_48 = 5;
      local_46 = 30000;
      local_44 = 10;
      local_42 = 0x27;
      local_40 = 0x1e0;
      local_70 = 1;
      local_4c = 1;
      local_3e = 0;
      local_3c = 0;
      local_3a = 0;
      local_38 = 0;
      local_36 = 0;
      local_34 = 0;
      local_6e = uVar1;
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      pcVar11 = "download handsfree aac-eld encoder with 32KHz\n";
LAB_ram_02e51d7a:
      FUN_ram_02e6869e(pcVar11);
LAB_ram_02e51d7e:
      uVar5 = 32000;
      goto LAB_ram_02e52064;
    case 0x11:
      local_70 = 1;
      local_50[0] = 0;
      local_6e = uVar1;
      local_4c = uVar2;
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      pcVar11 = "download handsfree pcm with 48KHz\n";
      goto LAB_ram_02e51e00;
    case 0x12:
      local_50[0] = 0x1c;
      local_4a = 0xffff;
      local_48 = 0x30;
      local_44 = 0;
      local_40 = 0;
      local_3a = 0;
      local_38 = 0x800;
      local_70 = 1;
      local_4c = 1;
      local_46 = 3;
      local_3e = 3;
      local_3c = 1;
      local_36 = 0xfc18;
      local_42 = 0x5dc;
      local_6e = uVar1;
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      pcVar11 = "download handsfree opus with 48KHz\n";
      goto LAB_ram_02e51e00;
    case 0x13:
      local_50[0] = 0x1d;
      local_4a = 48000;
      local_48 = 3;
      local_46 = 30000;
      local_44 = 10;
      local_42 = 0x27;
      local_40 = 0x1e0;
      local_70 = 1;
      local_4c = 1;
      local_3e = 0;
      local_3c = 0;
      local_3a = 0;
      local_38 = 0;
      local_36 = 0;
      local_34 = 0;
      local_6e = uVar1;
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
      pcVar11 = "download handsfree aac-eld encoder with 48KHz\n";
LAB_ram_02e51e00:
      FUN_ram_02e6869e(pcVar11);
      uVar5 = 48000;
LAB_ram_02e52064:
      uVar4 = uVar5;
      switch(param_4) {
      case 0:
        goto switchD_ram_02e520ae_caseD_0;
      case 1:
        uVar4 = 8000;
        break;
      case 2:
        uVar4 = 16000;
        break;
      case 3:
        uVar4 = 24000;
        break;
      case 4:
switchD_ram_02e51ed8_caseD_4:
        uVar9 = 32000;
        goto LAB_ram_02e50aa8;
      case 5:
switchD_ram_02e51ed8_caseD_5:
        uVar9 = 48000;
LAB_ram_02e50aa8:
        FUN_ram_02e5e2d4(0xa0,uVar9);
        uVar9 = 0x6e;
        uVar5 = uVar4;
LAB_ram_02e50ab2:
        FUN_ram_02e5e2f4(uVar9,uVar4);
        goto LAB_ram_02e50bb4;
      default:
        FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e77010,"aud_static.c","AUD_Set_Handsfree_Fs",
                         0x23d3);
        FUN_ram_02e6869e("Not supported sample rate id\n");
        goto switchD_ram_02e520ae_caseD_0;
      }
      goto LAB_ram_02e520ec;
    default:
      goto switchD_ram_02e50c64_default;
    }
    FUN_ram_02e6869e(pcVar11);
    uVar5 = 16000;
switchD_ram_02e520ae_caseD_0:
    uVar4 = uVar5;
LAB_ram_02e520ec:
    FUN_ram_02e5e2d4(0xa0,uVar4);
    FUN_ram_02e5e2f4(0x6e,uVar5);
    iVar6 = *(int *)(unaff_gp + 0x1114);
    if (iVar6 == 1) {
      FUN_ram_02e5e2d4(0xa2,0x800);
      uVar9 = 0;
LAB_ram_02e52114:
      FUN_ram_02e5e2d4(0xa3,uVar9);
      uVar9 = 0x1903;
    }
    else {
      if (iVar6 == 0) {
        FUN_ram_02e5e2d4(0xa2,0x7fff);
        uVar9 = 0x35fa;
        goto LAB_ram_02e52114;
      }
      if (iVar6 != 2) {
        FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
        pcVar11 = "invalid aec quality index\n";
LAB_ram_02e50040:
        FUN_ram_02e6869e(pcVar11);
        FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
        return 0xfffffff8;
      }
      FUN_ram_02e5e2d4(0xa2,0x148);
      FUN_ram_02e5e2d4(0xa3,0);
      uVar9 = 0x1906;
    }
    FUN_ram_02e5e2d4(0xa4,uVar9);
    uVar9 = 0xb6;
    uVar4 = 0;
    goto LAB_ram_02e50bb0;
  }
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
  FUN_ram_02e6869e("Set AEC quality from param bin (version 1.0), index: %d !!\n",local_74);
  switch(param_1) {
  case 0:
    local_70 = 1;
    local_50[0] = 0;
    local_6e = uVar1;
    local_4c = uVar2;
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
    pcVar11 = "download handsfree pcm with 8KHz(narrow band)\n";
    goto LAB_ram_02e50e18;
  case 1:
    local_70 = 0x18;
    local_6e = 1;
    local_50[0] = 0x1b;
    local_40 = 1;
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
    FUN_ram_02e6869e("download msbc codec with 16KHz(wide band)\n");
    iVar6 = 1;
    goto LAB_ram_02e51020;
  case 2:
    local_70 = 1;
    local_50[0] = 0;
    local_6e = uVar1;
    local_4c = uVar2;
    goto LAB_ram_02e50f36;
  case 3:
    local_70 = 1;
    local_50[0] = 0;
    local_6e = uVar1;
    local_4c = uVar2;
    goto LAB_ram_02e50f78;
  case 4:
    local_70 = 1;
    local_50[0] = 0;
    local_6e = uVar1;
    local_4c = uVar2;
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
    FUN_ram_02e6869e("download handsfree pcm with 8KHz(narrow band)\n");
    iVar6 = 4;
    goto LAB_ram_02e50e1e;
  case 5:
    local_50[0] = 0x1c;
    local_4a = 0xffff;
    local_48 = 8;
    local_44 = 0;
    local_40 = 0;
    local_3a = 0;
    local_38 = 0x800;
    local_70 = 1;
    local_4c = 1;
    local_46 = 3;
    local_3e = 3;
    local_3c = 1;
    local_36 = 0xfc18;
    local_42 = 0x5dc;
    local_6e = uVar1;
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
    pcVar11 = "download handsfree opus with 8KHz\n";
LAB_ram_02e50e18:
    FUN_ram_02e6869e(pcVar11);
    iVar6 = 0;
LAB_ram_02e50e1e:
    uVar5 = 8000;
    uVar4 = uVar5;
    goto LAB_ram_02e51f1e;
  case 6:
    local_50[0] = 0x1c;
    local_4a = 0xffff;
    local_48 = 0x10;
    local_44 = 0;
    local_40 = 0;
    local_3a = 0;
    local_38 = 0x800;
    local_70 = 1;
    local_4c = 1;
    local_46 = 3;
    local_3e = 3;
    local_3c = 1;
    local_36 = 0xfc18;
    local_42 = 0x5dc;
    local_6e = uVar1;
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
    pcVar11 = "download handsfree opus with 16KHz\n";
    break;
  case 7:
    local_50[0] = 0x1c;
    local_4a = 0xffff;
    local_48 = 0x18;
    local_44 = 0;
    local_40 = 0;
    local_3a = 0;
    local_38 = 0x800;
    local_70 = 1;
    local_4c = 1;
    local_46 = 3;
    local_3e = 3;
    local_3c = 1;
    local_36 = 0xfc18;
    local_42 = 0x5dc;
    local_6e = uVar1;
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
    pcVar11 = "download handsfree opus with 24KHz\n";
    goto LAB_ram_02e510a2;
  case 8:
  case 0xc:
    local_50[0] = 0x1d;
    local_4a = 16000;
    local_48 = 8;
    local_46 = 30000;
    local_44 = 10;
    local_42 = 0x27;
    local_40 = 0x1e0;
    local_70 = 1;
    local_4c = 1;
    local_3e = 0;
    local_3c = 0;
    local_3a = 0;
    local_38 = 0;
    local_36 = 0;
    local_34 = 0;
    local_6e = uVar1;
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
    pcVar11 = "download handsfree aac-eld encoder with 16KHz\n";
    break;
  case 9:
  case 0xd:
    local_50[0] = 0x1d;
    local_4a = 24000;
    local_48 = 6;
    local_46 = 30000;
    local_44 = 10;
    local_42 = 0x27;
    local_40 = 0x1e0;
    local_70 = 1;
    local_4c = 1;
    local_3e = 0;
    local_3c = 0;
    local_3a = 0;
    local_38 = 0;
    local_36 = 0;
    local_34 = 0;
    local_6e = uVar1;
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
    pcVar11 = "download handsfree aac-eld encoder with 24KHz\n";
    goto LAB_ram_02e510a2;
  case 10:
    local_50[0] = 0;
    local_70 = 1;
    local_6e = uVar1;
    local_4c = uVar2;
    FUN_ram_02e5e2d4(0xa1,8);
LAB_ram_02e50f36:
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
    pcVar11 = "download handsfree pcm with 16KHz(wide band)\n";
    break;
  case 0xb:
    local_50[0] = 0;
    local_70 = 1;
    local_6e = uVar1;
    local_4c = uVar2;
    FUN_ram_02e5e2d4(0xa1,8);
LAB_ram_02e50f78:
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
    pcVar11 = "download handsfree pcm with 24KHz\n";
LAB_ram_02e510a2:
    FUN_ram_02e6869e(pcVar11);
    iVar6 = 3;
    uVar5 = 24000;
    uVar4 = uVar5;
    goto LAB_ram_02e51f1e;
  case 0xe:
    local_70 = 1;
    local_50[0] = 0;
    local_6e = uVar1;
    local_4c = uVar2;
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
    FUN_ram_02e6869e("download handsfree pcm with 32KHz\n");
    if (param_4 == 1) {
LAB_ram_02e5216e:
      uVar5 = 32000;
      goto LAB_ram_02e52172;
    }
    if (param_4 == 2) {
LAB_ram_02e52178:
      uVar5 = 32000;
      goto switchD_ram_02e51ed8_caseD_2;
    }
    if (param_4 != 3) {
      uVar9 = 0x20fa;
      goto LAB_ram_02e51396;
    }
LAB_ram_02e52180:
    uVar5 = 32000;
LAB_ram_02e52184:
    iVar6 = 3;
    goto LAB_ram_02e51f02;
  case 0xf:
    local_50[0] = 0x1c;
    local_4a = 0xffff;
    local_48 = 0x18;
    local_44 = 0;
    local_40 = 0;
    local_3a = 0;
    local_38 = 0x800;
    local_70 = 1;
    local_4c = 1;
    local_46 = 3;
    local_3e = 3;
    local_3c = 1;
    local_36 = 0xfc18;
    local_42 = 0x5dc;
    local_6e = uVar1;
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
    FUN_ram_02e6869e("download handsfree opus with 32KHz\n");
    if (param_4 == 1) goto LAB_ram_02e5216e;
    if (param_4 == 2) goto LAB_ram_02e52178;
    if (param_4 == 3) goto LAB_ram_02e52180;
    uVar9 = 0x213c;
    goto LAB_ram_02e51396;
  case 0x10:
    local_50[0] = 0x1d;
    local_4a = 32000;
    local_48 = 5;
    local_46 = 30000;
    local_44 = 10;
    local_42 = 0x27;
    local_40 = 0x1e0;
    local_70 = 1;
    local_4c = 1;
    local_3e = 0;
    local_3c = 0;
    local_3a = 0;
    local_38 = 0;
    local_36 = 0;
    local_34 = 0;
    local_6e = uVar1;
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
    FUN_ram_02e6869e("download handsfree aac-eld encoder with 32KHz\n");
    if (param_4 == 1) goto LAB_ram_02e5216e;
    if (param_4 == 2) goto LAB_ram_02e52178;
    if (param_4 == 3) goto LAB_ram_02e52180;
    uVar9 = 0x2189;
LAB_ram_02e51396:
    FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e77010,"aud_static.c","AUD_Set_Handsfree_Fs",
                     uVar9);
    FUN_ram_02e6869e(
                    "error sample rate id, only param bin version 2.0 can support cellular sample rate above 24K hz\n"
                    );
    uVar5 = 32000;
LAB_ram_02e51e86:
    uVar4 = uVar5;
    switch(param_4) {
    case 1:
      iVar6 = 2;
LAB_ram_02e51ef6:
      uVar4 = 8000;
      break;
    case 2:
switchD_ram_02e51ed8_caseD_2:
      uVar4 = 16000;
LAB_ram_02e50b10:
      FUN_ram_02e5e2d4(0xa0,uVar4);
      FUN_ram_02e5e2f4(0x6e,uVar5);
      iVar6 = 2;
      goto LAB_ram_02e50b20;
    case 3:
      iVar6 = 2;
LAB_ram_02e51f02:
      uVar4 = 24000;
      break;
    case 4:
      goto switchD_ram_02e51ed8_caseD_4;
    case 5:
      goto switchD_ram_02e51ed8_caseD_5;
    default:
      FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e77010,"aud_static.c","AUD_Set_Handsfree_Fs",
                       0x21e9);
      FUN_ram_02e6869e("Not supported sample rate id\n");
    case 0:
      goto LAB_ram_02e50b10;
    }
    goto LAB_ram_02e51f1e;
  case 0x11:
    local_70 = 1;
    local_50[0] = 0;
    local_6e = uVar1;
    local_4c = uVar2;
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
    FUN_ram_02e6869e("download handsfree pcm with 48KHz\n");
    if (param_4 == 1) goto LAB_ram_02e511ae;
    if (param_4 == 2) goto LAB_ram_02e50b04;
    if (param_4 == 3) goto LAB_ram_02e511ba;
    uVar9 = 0x2116;
LAB_ram_02e51468:
    FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e77010,"aud_static.c","AUD_Set_Handsfree_Fs",
                     uVar9);
    FUN_ram_02e6869e(
                    "error sample rate id, only param bin version 2.0 can support cellular sample rate above 24K hz\n"
                    );
    uVar5 = 48000;
    goto LAB_ram_02e51e86;
  case 0x12:
    local_50[0] = 0x1c;
    local_4a = 0xffff;
    local_48 = 0x30;
    local_44 = 0;
    local_40 = 0;
    local_3a = 0;
    local_38 = 0x800;
    local_70 = 1;
    local_4c = 1;
    local_46 = 3;
    local_3e = 3;
    local_3c = 1;
    local_36 = 0xfc18;
    local_42 = 0x5dc;
    local_6e = uVar1;
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
    FUN_ram_02e6869e("download handsfree opus with 48KHz\n");
    if (param_4 == 1) goto LAB_ram_02e511ae;
    if (param_4 != 2) {
      if (param_4 != 3) {
        uVar9 = 0x2162;
        goto LAB_ram_02e51468;
      }
LAB_ram_02e511ba:
      uVar5 = 48000;
      goto LAB_ram_02e52184;
    }
LAB_ram_02e50b04:
    uVar5 = 48000;
    goto switchD_ram_02e51ed8_caseD_2;
  case 0x13:
    local_50[0] = 0x1d;
    local_4a = 48000;
    local_48 = 3;
    local_46 = 30000;
    local_44 = 10;
    local_42 = 0x27;
    local_40 = 0x1e0;
    local_70 = 1;
    local_4c = 1;
    local_3e = 0;
    local_3c = 0;
    local_3a = 0;
    local_38 = 0;
    local_36 = 0;
    local_34 = 0;
    local_6e = uVar1;
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
    FUN_ram_02e6869e("download handsfree aac-eld encoder with 48KHz\n");
    if (param_4 != 1) {
      if (param_4 != 2) {
        if (param_4 != 3) {
          uVar9 = 0x21b0;
          goto LAB_ram_02e51468;
        }
        goto LAB_ram_02e511ba;
      }
      goto LAB_ram_02e50b04;
    }
LAB_ram_02e511ae:
    uVar5 = 48000;
LAB_ram_02e52172:
    iVar6 = 0;
    goto LAB_ram_02e51ef6;
  default:
switchD_ram_02e50c64_default:
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
    pcVar11 = "error sample rate id, cannot download correct codec\n";
    goto LAB_ram_02e50040;
  }
  FUN_ram_02e6869e(pcVar11);
  iVar6 = 2;
LAB_ram_02e51020:
  uVar5 = 16000;
  uVar4 = uVar5;
LAB_ram_02e51f1e:
  FUN_ram_02e5e2d4(0xa0,uVar4);
  FUN_ram_02e5e2f4(0x6e,uVar5);
LAB_ram_02e50b20:
  if (param_1 - 10U < 4) {
    uVar9 = 0xa1;
    uVar4 = 8;
  }
  else {
    FUN_ram_02e5e2d4(0xa1,puVar19[iVar6 * 0x1a + 0x13]);
    FUN_ram_02e5e2d4(0xa2,puVar19[iVar6 * 0x1a + 0x12]);
    FUN_ram_02e5e2d4(0xa3,puVar19[iVar6 * 0x1a + 0x15]);
    FUN_ram_02e5e2d4(0xa4,puVar19[iVar6 * 0x1a + 0x14]);
    FUN_ram_02e5e2d4(0xa5,puVar19[iVar6 * 0x1a + 0x17]);
    FUN_ram_02e5e2d4(0xa6,puVar19[iVar6 * 0x1a + 0x16]);
    FUN_ram_02e5e2d4(0xa7,puVar19[iVar6 * 0x1a + 0x19]);
    FUN_ram_02e5e2d4(0xa8,puVar19[iVar6 * 0x1a + 0x18]);
    FUN_ram_02e5e2d4(0xa9,puVar19[iVar6 * 0x1a + 0x1b]);
    FUN_ram_02e5e2d4(0xaa,puVar19[iVar6 * 0x1a + 0x1a]);
    FUN_ram_02e5e2d4(0xab,puVar19[iVar6 * 0x1a + 0x1d]);
    FUN_ram_02e5e2d4(0xac,puVar19[iVar6 * 0x1a + 0x1c]);
    FUN_ram_02e5e2d4(0xad,puVar19[iVar6 * 0x1a + 0x1f]);
    FUN_ram_02e5e2d4(0xae,puVar19[iVar6 * 0x1a + 0x1e]);
    FUN_ram_02e5e2d4(0xaf,puVar19[iVar6 * 0x1a + 0x21]);
    FUN_ram_02e5e2d4(0xb0,puVar19[iVar6 * 0x1a + 0x20]);
    FUN_ram_02e5e2d4(0xb1,puVar19[iVar6 * 0x1a + 0x23]);
    FUN_ram_02e5e2d4(0xb2,puVar19[iVar6 * 0x1a + 0x22]);
    FUN_ram_02e5e2d4(0xb3,puVar19[iVar6 * 0x1a + 0x25]);
    uVar9 = 0xb4;
    uVar4 = puVar19[iVar6 * 0x1a + 0x24];
  }
  FUN_ram_02e5e2d4(uVar9,uVar4);
  if (local_74 == 1) {
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Handsfree_Fs");
    FUN_ram_02e6869e("Set mic gain to 0x%x \n",puVar19[iVar6 * 0x1a + 0x27]);
    FUN_ram_02e5e2d4(0xb5,puVar19[iVar6 * 0x1a + 0x27]);
  }
  FUN_ram_02e5e2d4(0xb6,puVar19[iVar6 * 0x1a + 0x26]);
  if (puVar19[iVar6 * 0x1a + 0x29] == 0) {
    uVar4 = FUN_ram_02e5e340(0xb7);
    uVar4 = uVar4 & 0xfdff;
    uVar9 = 0xb7;
  }
  else {
    uVar4 = FUN_ram_02e5e340(0xb7);
    uVar4 = uVar4 | 0x200;
    uVar9 = 0xb7;
  }
LAB_ram_02e50bb0:
  FUN_ram_02e5e2d4(uVar9,uVar4);
LAB_ram_02e50bb4:
  *(uint *)(unaff_gp + 0x207a0) = (uint)local_70;
  *(undefined2 *)(unaff_gp + 0x207a4) = local_50[0];
  *(ushort *)(unaff_gp + 0x207a6) = uVar5;
  *(undefined2 *)(unaff_gp + 0x207ba) = uVar1;
  if ((param_1 == 4) || (param_1 == 1)) {
    FUN_ram_02e5e178(3,&local_70);
    FUN_ram_02e5cb38(3);
  }
  uVar5 = FUN_ram_02e5e340(0xb7);
  FUN_ram_02e5e314(0xb7,uVar5 | 0x80);
  FUN_ram_02e5e178(6,local_50);
  FUN_ram_02e5cb38(6);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
