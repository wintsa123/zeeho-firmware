// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da8e76、FUN_ram_02e6869e、FUN_ram_02d7f38e、FUN_ram_02da6faa，使用字符串 "ERROR, %s:%d\t%s "，并访问全局量 LAB_ram_02daeb20，根据条件分支处理。
// 名称：FUN_ram_02dae94a
// 地址：0x2dae94a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dae94a(int param_1)

{
  undefined2 uVar1;
  ushort uVar2;
  undefined2 uVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint local_34;

  iVar8 = *(int *)(param_1 + 0x1d0);
  iVar10 = *(int *)(iVar8 + 0x2d814);
  *(uint *)(iVar8 + 0x58) = *(int *)(iVar8 + 0x58) + 1U & 0x7f;
  *(undefined1 *)(iVar10 + 0x336) = 1;
  iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,2);
  if (iVar4 == 0) {
    FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x657,
                     "do_vc1_sequence_ex");
  }
  iVar4 = *(int *)(iVar8 + 0x2d814);
  *(uint *)(iVar10 + 0x5c) = local_34;
  *(uint *)(iVar4 + 8) = local_34;
  if (local_34 < 2) {
    FUN_ram_02e6869e("SIMPLE/MAIN PROFILE !\n");
    *(undefined4 *)(iVar10 + 0x74) = *(undefined4 *)(iVar8 + 0x2fc14);
    uVar3 = *(undefined2 *)(iVar8 + 0x2fc0c);
    *(undefined2 *)(iVar10 + 0x60) = uVar3;
    uVar1 = *(undefined2 *)(iVar8 + 0x2fc08);
    *(undefined2 *)(iVar10 + 0x68) = uVar3;
    *(undefined2 *)(iVar10 + 0x62) = uVar1;
    *(undefined2 *)(iVar10 + 0x6a) = uVar1;
    *(undefined2 *)(iVar10 + 0x66) = uVar1;
    *(undefined4 *)(iVar10 + 0x7c) = 1;
    *(undefined2 *)(iVar10 + 100) = uVar3;
    *(undefined2 *)(iVar10 + 0x80) = 0x1e;
    *(undefined2 *)(iVar10 + 0x6e) = 0;
    *(undefined2 *)(iVar10 + 0x70) = 0;
    *(undefined1 *)(iVar10 + 0x78) = 0;
    *(undefined1 *)(iVar10 + 0x82) = 0;
    *(undefined4 *)(iVar10 + 0x84) = 0;
    *(undefined4 *)(iVar10 + 0x88) = 0;
    *(undefined4 *)(iVar10 + 0x8c) = 0;
    *(undefined4 *)(iVar10 + 0x90) = 0;
    *(undefined1 *)(iVar10 + 0x318) = 0;
    *(undefined1 *)(iVar10 + 0x319) = 0;
    *(undefined1 *)(iVar10 + 0x31a) = 0;
    *(undefined1 *)(iVar10 + 0x31b) = 0;
    *(undefined1 *)(iVar10 + 0x31c) = 0;
    *(undefined1 *)(iVar10 + 0x31d) = 0;
    *(undefined1 *)(iVar10 + 0x31e) = 0;
    *(undefined1 *)(iVar10 + 799) = 0;
    *(undefined1 *)(iVar10 + 800) = 0;
    *(undefined1 *)(iVar10 + 0x321) = 0;
    *(undefined1 *)(iVar10 + 0x322) = 0;
    *(undefined4 *)(iVar10 + 0x324) = 0;
    *(undefined1 *)(iVar10 + 0x328) = 0;
    *(undefined1 *)(iVar10 + 0x329) = 0;
    *(undefined1 *)(iVar10 + 0x32a) = 0;
    *(undefined1 *)(iVar10 + 0x32c) = 0;
    *(undefined1 *)(iVar10 + 0x32d) = 0;
    *(undefined1 *)(iVar10 + 0x32e) = 0;
    *(undefined1 *)(iVar10 + 0x32f) = 0;
    *(undefined1 *)(iVar10 + 0x330) = 0;
    *(undefined1 *)(iVar10 + 0x331) = 0;
    *(undefined1 *)(iVar10 + 0x332) = 0;
    *(undefined1 *)(iVar10 + 0x333) = 0;
    *(undefined1 *)(iVar10 + 0x334) = 0;
    *(undefined1 *)(iVar10 + 0x335) = 0;
    *(undefined1 *)(iVar10 + 0x336) = 0;
    *(undefined1 *)(iVar10 + 0x337) = 0;
    iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,2);
    if (iVar4 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x690,
                       "do_vc1_sequence_ex");
    }
    if (local_34 != 0) {
      pcVar5 = "[VC1] ERROR, invalid RES_SM\n";
      goto LAB_ram_02daeb20;
    }
  }
  if (*(int *)(iVar10 + 0x5c) == 3) {
    iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34);
    if (iVar4 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x69c,
                       "do_vc1_sequence_ex");
    }
    *(uint *)(iVar10 + 0x74) = local_34;
    if (4 < local_34) {
      pcVar5 = "[VC1] ERROR, invalid LEVEL\n";
      goto LAB_ram_02daeb20;
    }
    iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,2);
    if (iVar4 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x6a7,
                       "do_vc1_sequence_ex");
    }
    *(uint *)(iVar10 + 0x84) = local_34;
    if (local_34 != 1) {
      pcVar5 = "[VC1] ERROR, invalid CHROMA_FORMAT\n";
      goto LAB_ram_02daeb20;
    }
  }
  iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,3);
  if (iVar4 == 0) {
    FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x6b3,
                     "do_vc1_sequence_ex");
  }
  *(char *)(iVar10 + 0x32c) = (char)local_34;
  iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,5);
  if (iVar4 == 0) {
    FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x6b7,
                     "do_vc1_sequence_ex");
  }
  *(char *)(iVar10 + 0x32d) = (char)local_34;
  if (*(uint *)(iVar10 + 0x5c) < 2) {
    iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,1);
    if (iVar4 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x6bd,
                       "do_vc1_sequence_ex");
    }
    *(char *)(iVar10 + 0x318) = (char)local_34;
    iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,1);
    if (iVar4 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x6c1,
                       "do_vc1_sequence_ex");
    }
    if (local_34 != 0) {
      pcVar5 = "[VC1] ERROR, invalid RES_X8\n";
      goto LAB_ram_02daeb20;
    }
    iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,1);
    if (iVar4 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x6cb,
                       "do_vc1_sequence_ex");
    }
    *(char *)(iVar10 + 0x319) = (char)local_34;
    iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,1);
    if (iVar4 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x6cf,
                       "do_vc1_sequence_ex");
    }
    if (local_34 != 1) {
      pcVar5 = "[VC1] ERROR, invalid RES_FASTTX\n";
      goto LAB_ram_02daeb20;
    }
    iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34);
    if (iVar4 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x6d9,
                       "do_vc1_sequence_ex");
    }
    *(char *)(iVar10 + 0x31a) = (char)local_34;
    *(char *)(*(int *)(iVar8 + 0x2d814) + 0x3d) = (char)local_34;
    if ((*(int *)(iVar10 + 0x5c) == 0) && (local_34 != 1)) {
      pcVar5 = "[VC1] ERROR, invalid FASTUVMC\n";
      goto LAB_ram_02daeb20;
    }
    iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,1);
    if (iVar4 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x6e5,
                       "do_vc1_sequence_ex");
    }
    *(char *)(iVar10 + 0x31b) = (char)local_34;
    if ((*(int *)(iVar10 + 0x5c) == 0) && (local_34 == 1)) {
      pcVar5 = "[VC1] ERROR, invalid EXTENDED_MV\n";
      goto LAB_ram_02daeb20;
    }
    iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,2);
    if (iVar4 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x6f0,
                       "do_vc1_sequence_ex");
    }
    *(char *)(iVar10 + 0x31d) = (char)local_34;
    if (local_34 == 3) {
      pcVar5 = "[VC1] ERROR, invalid DQUANT\n";
      goto LAB_ram_02daeb20;
    }
    iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,1);
    if (iVar4 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x6fb,
                       "do_vc1_sequence_ex");
    }
    *(char *)(iVar10 + 0x31e) = (char)local_34;
    iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,1);
    if (iVar4 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x6ff,
                       "do_vc1_sequence_ex");
    }
    if (local_34 != 0) {
      pcVar5 = "[VC1] ERROR, invalid RES_TRANSTAB\n";
      goto LAB_ram_02daeb20;
    }
    iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,1);
    if (iVar4 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x709,
                       "do_vc1_sequence_ex");
    }
    *(char *)(iVar10 + 799) = (char)local_34;
    iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,1);
    if (iVar4 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x70d,
                       "do_vc1_sequence_ex");
    }
    *(char *)(iVar10 + 800) = (char)local_34;
    iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,1);
    if (iVar4 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x711,
                       "do_vc1_sequence_ex");
    }
    *(char *)(iVar10 + 0x321) = (char)local_34;
    iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,3);
    if (iVar4 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x715,
                       "do_vc1_sequence_ex");
    }
    *(char *)(iVar10 + 0x322) = (char)local_34;
    iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,2);
    if (iVar4 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x719,
                       "do_vc1_sequence_ex");
    }
    *(uint *)(iVar10 + 0x324) = local_34;
  }
  if (*(int *)(iVar10 + 0x5c) == 3) {
    iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,1);
    if (iVar4 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x720,
                       "do_vc1_sequence_ex");
    }
    *(char *)(iVar10 + 0x328) = (char)local_34;
    iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,0xc);
    if (iVar4 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x724,
                       "do_vc1_sequence_ex");
    }
    *(short *)(iVar10 + 0x60) = ((short)local_34 + 1) * 2;
    iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,0xc);
    if (iVar4 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x728,
                       "do_vc1_sequence_ex");
    }
    *(short *)(iVar10 + 0x62) = ((short)local_34 + 1) * 2;
    iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,1);
    if (iVar4 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x72c,
                       "do_vc1_sequence_ex");
    }
    *(char *)(iVar10 + 0x32a) = (char)local_34;
    iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,1);
    if (iVar4 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x730,
                       "do_vc1_sequence_ex");
    }
    *(char *)(iVar10 + 0x78) = (char)local_34;
    iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,1);
    if (iVar4 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x734,
                       "do_vc1_sequence_ex");
    }
    *(char *)(iVar10 + 0x329) = (char)local_34;
  }
  iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,1);
  if (iVar4 == 0) {
    FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x739,
                     "do_vc1_sequence_ex");
  }
  *(char *)(iVar10 + 0x330) = (char)local_34;
  if (*(int *)(iVar10 + 0x5c) != 3) goto LAB_ram_02daf8a8;
  iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,1);
  if (iVar4 == 0) {
    FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x73f,
                     "do_vc1_sequence_ex");
  }
  iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,1);
  if (iVar4 == 0) {
    FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x746,
                     "do_vc1_sequence_ex");
  }
  *(char *)(iVar10 + 0x32b) = (char)local_34;
  iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,1);
  if (iVar4 == 0) {
    FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x74a,
                     "do_vc1_sequence_ex");
  }
  if (local_34 == 1) {
    iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,0xe);
    if (iVar4 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x74e,
                       "do_vc1_sequence_ex");
    }
    iVar4 = *(int *)(iVar8 + 0x2d814);
    local_34 = local_34 + 1;
    *(short *)(iVar10 + 0x68) = (short)local_34;
    *(uint *)(iVar4 + 0x30) = local_34;
    iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,0xe);
    if (iVar4 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x754,
                       "do_vc1_sequence_ex");
    }
    iVar4 = *(int *)(iVar8 + 0x2d814);
    local_34 = local_34 + 1;
    *(short *)(iVar10 + 0x6a) = (short)local_34;
    *(uint *)(iVar4 + 0x34) = local_34;
    iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,1);
    if (iVar4 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x75a,
                       "do_vc1_sequence_ex");
    }
    if (local_34 == 1) {
      iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,4);
      if (iVar4 == 0) {
        FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x75e,
                         "do_vc1_sequence_ex");
      }
      if (local_34 == 0xf) {
        iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,8);
        if (iVar4 == 0) {
          FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x762,
                           "do_vc1_sequence_ex");
        }
        *(short *)(iVar10 + 0x6e) = (short)local_34 + 1;
        iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,8);
        if (iVar4 == 0) {
          FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x766,
                           "do_vc1_sequence_ex");
        }
        uVar2 = (short)local_34 + 1;
      }
      else {
        *(ushort *)(iVar10 + 0x6e) = (ushort)(byte)(&DAT_ram_02e9e454)[local_34 * 2];
        uVar2 = (ushort)(byte)(&DAT_ram_02e9e455)[local_34 * 2];
      }
      *(ushort *)(iVar10 + 0x70) = uVar2;
    }
    iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,1);
    if (iVar4 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x771,
                       "do_vc1_sequence_ex");
    }
    if (local_34 == 1) {
      iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34);
      if (iVar4 == 0) {
        FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x775,
                         "do_vc1_sequence_ex");
      }
      if (local_34 == 0) {
        iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,8);
        if (iVar4 == 0) {
          FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x779,
                           "do_vc1_sequence_ex");
        }
        if (6 < local_34 - 1) {
          FUN_ram_02e6869e("[VC1] ERROR, invalid FRAMERATENR\n");
          *(code **)(iVar8 + 8) = FUN_ram_02da8c64;
          FUN_ram_02d7f38e(param_1,2,0x600a);
          *(undefined4 *)(iVar10 + 0x7c) = 0;
          return 0;
        }
        *(undefined4 *)(iVar10 + 0x7c) = *(undefined4 *)(&DAT_ram_02e9e474 + local_34 * 4);
        iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,4);
        if (iVar4 == 0) {
          FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x788,
                           "do_vc1_sequence_ex");
        }
        if (local_34 == 1) {
          uVar3 = 1000;
        }
        else {
          if (local_34 != 2) {
            pcVar5 = "[VC1] ERROR, invalid FRAMERATEDR\n";
            goto LAB_ram_02daeb20;
          }
          uVar3 = 0x3e9;
        }
      }
      else {
        iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,0x10);
        if (iVar4 == 0) {
          FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x7a1,
                           "do_vc1_sequence_ex");
        }
        *(uint *)(iVar10 + 0x7c) = local_34 + 1;
        uVar3 = 0x20;
      }
      *(undefined2 *)(iVar10 + 0x80) = uVar3;
      *(undefined4 *)(iVar8 + 0x2d378) = *(undefined4 *)(iVar10 + 0x7c);
      *(uint *)(iVar8 + 0x2d37c) = (uint)*(ushort *)(iVar10 + 0x80);
    }
    else {
      *(undefined4 *)(iVar10 + 0x7c) = 0;
      *(undefined2 *)(iVar10 + 0x80) = 0;
      *(undefined4 *)(iVar8 + 0x2d378) = 0;
      *(undefined4 *)(iVar8 + 0x2d37c) = 0;
    }
    iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,1);
    if (iVar4 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x7b5,
                       "do_vc1_sequence_ex");
    }
    *(char *)(iVar10 + 0x82) = (char)local_34;
    if (local_34 == 1) {
      iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,8);
      if (iVar4 == 0) {
        FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x7ba,
                         "do_vc1_sequence_ex");
      }
      if (local_34 < 8) {
        uVar6 = 1 << (local_34 & 0x1f);
        if ((uVar6 & 0x89) != 0) {
          *(uint *)(iVar10 + 0x88) = local_34;
          pcVar5 = "[VC1] ERROR, invalid COLOR_PRIM\n";
          goto LAB_ram_02daeb20;
        }
        if ((uVar6 & 0x60) == 0) {
          if ((uVar6 >> 1 & 1) == 0) goto LAB_ram_02daf64a;
          *(undefined4 *)(iVar10 + 0x88) = 2;
        }
        else {
          *(undefined4 *)(iVar10 + 0x88) = 0;
        }
      }
      else {
LAB_ram_02daf64a:
        *(uint *)(iVar10 + 0x88) = local_34;
      }
      iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,8);
      if (iVar4 == 0) {
        FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x7d3,
                         "do_vc1_sequence_ex");
      }
      *(uint *)(iVar10 + 0x8c) = local_34;
      iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,8);
      if (iVar4 == 0) {
        FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x7d9,
                         "do_vc1_sequence_ex");
      }
      *(uint *)(iVar10 + 0x90) = local_34;
      if ((6 < local_34 - 1) || (local_34 - 3 < 3)) {
        pcVar5 = "[VC1] ERROR, invalid MATRIX_COEF\n";
LAB_ram_02daeb20:
        FUN_ram_02e6869e(pcVar5);
        *(code **)(iVar8 + 8) = FUN_ram_02da8c64;
        FUN_ram_02d7f38e(param_1,2,0x600a);
        return 0;
      }
    }
  }
  else {
    *(undefined2 *)(iVar10 + 0x6e) = 0;
    *(undefined2 *)(iVar10 + 0x70) = 0;
    *(undefined4 *)(iVar10 + 0x7c) = 0;
    *(undefined2 *)(iVar10 + 0x80) = 0;
    *(undefined4 *)(iVar8 + 0x2d378) = 0;
    *(undefined4 *)(iVar8 + 0x2d37c) = 0;
  }
  iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,1);
  if (iVar4 == 0) {
    FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x7f4,
                     "do_vc1_sequence_ex");
  }
  if (local_34 == 1) {
    iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,5);
    if (iVar4 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x7fc,
                       "do_vc1_sequence_ex");
    }
    *(char *)(iVar10 + 0x94) = (char)local_34;
    iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,4);
    if (iVar4 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x800,
                       "do_vc1_sequence_ex");
    }
    uVar6 = local_34 + 6;
    iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,4);
    if (iVar4 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x804,
                       "do_vc1_sequence_ex");
    }
    uVar7 = local_34 + 4;
    for (uVar9 = 0; uVar9 < *(byte *)(iVar10 + 0x94); uVar9 = uVar9 + 1 & 0xff) {
      iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,0x10);
      if (iVar4 == 0) {
        FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x80a,
                         "do_vc1_sequence_ex");
      }
      *(uint *)(iVar10 + 0x5c + uVar9 * 0x14 + 0x3c) = local_34 + 1 << (uVar6 & 0x1f);
      iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,0x10);
      if (iVar4 == 0) {
        FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x80e,
                         "do_vc1_sequence_ex");
      }
      *(uint *)(iVar10 + 0x5c + uVar9 * 0x14 + 0x40) = local_34 + 1 << (uVar7 & 0x1f);
    }
  }
  else {
    *(undefined1 *)(iVar10 + 0x94) = 0;
  }
LAB_ram_02daf8a8:
  if (*(uint *)(iVar10 + 0x5c) < 2) {
    iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar8 + 0x2d2cf),&local_34,1);
    if (iVar4 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x81e,
                       "do_vc1_sequence_ex");
    }
    *(char *)(iVar10 + 0x32f) = (char)local_34;
  }
  if (*(int *)(iVar8 + 0x2d354) != 0) {
    FUN_ram_02da6faa(iVar8);
  }
  *(code **)(iVar8 + 8) = FUN_ram_02da8c64;
  return 1;
}
