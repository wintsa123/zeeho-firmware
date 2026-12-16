// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da8e76、FUN_ram_02e6869e，使用字符串 "ERROR, %s:%d\t%s "，并访问全局量 LAB_ram_02dab69e，根据条件分支处理。
// 名称：FUN_ram_02dab496
// 地址：0x2dab496
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dab496(int param_1,int param_2,byte *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint local_24;

  iVar3 = *(int *)(param_1 + 0x10);
  if ((*param_3 & 0xfd) == 1) {
    iVar1 = FUN_ram_02da8e76(*(undefined1 *)(iVar3 + 0x2d2cf),&local_24);
    if (iVar1 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x494,
                       "vc9DECPIC_UnpackVOPDQUANTParams");
    }
    *(char *)(param_2 + 100) = (char)local_24;
    if (local_24 != 1) goto LAB_ram_02dab69e;
    iVar1 = FUN_ram_02da8e76(*(undefined1 *)(iVar3 + 0x2d2cf),&local_24,2);
    if (iVar1 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x49b,
                       "vc9DECPIC_UnpackVOPDQUANTParams");
    }
    uVar2 = local_24 & 0xff;
    if (uVar2 == 0) goto LAB_ram_02dab52c;
    if (uVar2 == 1) {
      iVar1 = FUN_ram_02da8e76(*(undefined1 *)(iVar3 + 0x2d2cf),&local_24,2);
      if (iVar1 == 0) {
        FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x4a6,
                         "vc9DECPIC_UnpackVOPDQUANTParams");
      }
      iVar1 = local_24 + 2;
    }
    else if (uVar2 == 2) {
      iVar1 = FUN_ram_02da8e76(*(undefined1 *)(iVar3 + 0x2d2cf),&local_24);
      if (iVar1 == 0) {
        FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x4ac,
                         "vc9DECPIC_UnpackVOPDQUANTParams");
      }
      iVar1 = local_24 + 6;
    }
    else {
      if (uVar2 != 3) goto LAB_ram_02dab600;
      iVar1 = FUN_ram_02da8e76(*(undefined1 *)(iVar3 + 0x2d2cf),&local_24,1);
      if (iVar1 == 0) {
        FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x4b2,
                         "vc9DECPIC_UnpackVOPDQUANTParams");
      }
      if (local_24 == 0) {
        iVar1 = 0xb;
      }
      else {
        iVar1 = 10;
      }
    }
LAB_ram_02dab56e:
    *(int *)(param_2 + 0x24) = iVar1;
  }
  else if (*param_3 == 2) {
LAB_ram_02dab52c:
    iVar1 = 1;
    goto LAB_ram_02dab56e;
  }
LAB_ram_02dab600:
  if (*param_3 - 1 < 3) {
    if (*(int *)(param_2 + 0x24) == 0) {
      return;
    }
    if (*(int *)(param_2 + 0x24) == 0xb) {
      return;
    }
    iVar1 = FUN_ram_02da8e76(*(undefined1 *)(iVar3 + 0x2d2cf),&local_24,3);
    if (iVar1 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x4cd,
                       "vc9DECPIC_UnpackVOPDQUANTParams");
    }
    if (local_24 == 7) {
      iVar3 = FUN_ram_02da8e76(*(undefined1 *)(iVar3 + 0x2d2cf),&local_24,5);
      if (iVar3 == 0) {
        FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x4d5,
                         "vc9DECPIC_UnpackVOPDQUANTParams");
      }
    }
    else {
      local_24._0_1_ = (char)local_24 + *(char *)(param_2 + 0x14) + '\x01';
    }
    *(char *)(param_2 + 0x28) = (char)local_24;
    return;
  }
  *(undefined1 *)(param_2 + 0x28) = 0;
LAB_ram_02dab69e:
  *(undefined4 *)(param_2 + 0x24) = 0;
  return;
}
