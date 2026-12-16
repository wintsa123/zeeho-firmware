// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dab6a6、FUN_ram_02da8e76、FUN_ram_02e6869e、FUN_ram_02ddad14、FUN_ram_02da8e94，使用字符串 "ERROR, %s:%d\t%s "，并访问全局量 DAT_ram_02e9e1b8，根据条件分支处理。
// 名称：FUN_ram_02dac4bc
// 地址：0x2dac4bc
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dac4bc(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int local_34;

  iVar4 = *(int *)(param_1 + 0x10);
  piVar3 = *(int **)(iVar4 + 0x2d814);
  piVar3[4] = 0;
  FUN_ram_02dab6a6(param_1,piVar3 + 0xcf,piVar3 + 0xc9);
  if ((char)piVar3[0xca] == '\x01') {
    iVar2 = FUN_ram_02da8e76(*(undefined1 *)(iVar4 + 0x2d2cf),&local_34,2);
    if (iVar2 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x1e4,
                       "vc9DECPIC_UnpackFieldPictureLayerIAdvanced");
    }
    piVar3[0xd7] = local_34;
  }
  else {
    piVar3[0xd7] = 0;
  }
  if (piVar3[1] == 1) {
    FUN_ram_02ddad14(param_1,0,piVar3 + 0xfb);
  }
  if ((*piVar3 == 0) || (*piVar3 == 3)) {
    FUN_ram_02ddad14(param_1,2,piVar3 + 0xe9);
  }
  if (*(char *)((int)piVar3 + 799) == '\x01') {
    if (*(byte *)(piVar3 + 0xd4) < 9) {
      local_34 = FUN_ram_02da8e94(*(undefined1 *)(iVar4 + 0x2d2cf),param_1,&DAT_ram_02e9e1b8);
      piVar3[0xdd] = local_34;
      if (local_34 == 2) {
        FUN_ram_02ddad14(param_1,1,piVar3 + 0xf5);
      }
    }
    else {
      piVar3[0xdd] = 1;
    }
  }
  else {
    piVar3[0xdd] = 0;
  }
  iVar2 = FUN_ram_02da8e76(*(undefined1 *)(iVar4 + 0x2d2cf),&local_34,1);
  if (iVar2 == 0) {
    FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x211,
                     "vc9DECPIC_UnpackFieldPictureLayerIAdvanced");
  }
  uVar1 = 0;
  if (local_34 != 0) {
    iVar2 = FUN_ram_02da8e76(*(undefined1 *)(iVar4 + 0x2d2cf),&local_34,1);
    if (iVar2 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x21a,
                       "vc9DECPIC_UnpackFieldPictureLayerIAdvanced");
    }
    if (local_34 == 0) {
      uVar1 = 1;
    }
    else {
      uVar1 = 2;
    }
  }
  *(undefined1 *)((int)piVar3 + 0x352) = uVar1;
  iVar2 = FUN_ram_02da8e76(*(undefined1 *)(iVar4 + 0x2d2cf),&local_34,1);
  if (iVar2 == 0) {
    FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x226,
                     "vc9DECPIC_UnpackFieldPictureLayerIAdvanced");
  }
  uVar1 = 0;
  if (local_34 != 0) {
    iVar2 = FUN_ram_02da8e76(*(undefined1 *)(iVar4 + 0x2d2cf),&local_34,1);
    if (iVar2 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x22f,
                       "vc9DECPIC_UnpackFieldPictureLayerIAdvanced");
    }
    if (local_34 == 0) {
      uVar1 = 1;
    }
    else {
      uVar1 = 2;
    }
  }
  *(undefined1 *)((int)piVar3 + 0x353) = uVar1;
  iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar4 + 0x2d2cf),&local_34,1);
  if (iVar4 == 0) {
    FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_pic.c",0x23b,
                     "vc9DECPIC_UnpackFieldPictureLayerIAdvanced");
  }
  *(char *)(piVar3 + 0xd5) = (char)local_34;
  FUN_ram_02dab496(param_1,piVar3 + 0xcf,(int)piVar3 + 0x31d);
  return;
}
