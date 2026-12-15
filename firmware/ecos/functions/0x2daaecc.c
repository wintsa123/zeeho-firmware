// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da8e76、FUN_ram_02e6869e，使用字符串 "ERROR, %s:%d\t%s "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02daaecc
// 地址：0x2daaecc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02daaecc(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int local_34;

  iVar4 = *(int *)(param_1 + 0x2d814);
  iVar2 = FUN_ram_02da8e76(*(undefined1 *)(param_1 + 0x2d2cf),&local_34,1);
  if (iVar2 == 0) {
    FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_ep.c",0xa4,
                     "do_vc1_entrypoint_ex");
  }
  *(char *)(iVar4 + 0x334) = (char)local_34;
  if ((char)local_34 != '\0') {
    *(undefined1 *)(*(int *)(iVar4 + 0x48) + 1) = 1;
    *(undefined1 *)(*(int *)(iVar4 + 0x44) + 1) = 1;
  }
  iVar2 = FUN_ram_02da8e76(*(undefined1 *)(param_1 + 0x2d2cf),&local_34,1);
  if (iVar2 == 0) {
    FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_ep.c",0xae,
                     "do_vc1_entrypoint_ex");
  }
  *(char *)(iVar4 + 0x335) = (char)local_34;
  iVar2 = FUN_ram_02da8e76(*(undefined1 *)(param_1 + 0x2d2cf),&local_34,1);
  if (iVar2 == 0) {
    FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_ep.c",0xb2,
                     "do_vc1_entrypoint_ex");
  }
  *(char *)(iVar4 + 0x32e) = (char)local_34;
  iVar2 = FUN_ram_02da8e76(*(undefined1 *)(param_1 + 0x2d2cf),&local_34,1);
  if (iVar2 == 0) {
    FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_ep.c",0xb6,
                     "do_vc1_entrypoint_ex");
  }
  *(char *)(iVar4 + 0x336) = (char)local_34;
  iVar2 = FUN_ram_02da8e76(*(undefined1 *)(param_1 + 0x2d2cf),&local_34,1);
  if (iVar2 == 0) {
    FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_ep.c",0xba,
                     "do_vc1_entrypoint_ex");
  }
  *(char *)(iVar4 + 0x318) = (char)local_34;
  iVar2 = FUN_ram_02da8e76(*(undefined1 *)(param_1 + 0x2d2cf),&local_34,1);
  if (iVar2 == 0) {
    FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_ep.c",0xbe,
                     "do_vc1_entrypoint_ex");
  }
  *(char *)(iVar4 + 0x31a) = (char)local_34;
  *(char *)(*(int *)(param_1 + 0x2d814) + 0x3d) = (char)local_34;
  iVar2 = FUN_ram_02da8e76(*(undefined1 *)(param_1 + 0x2d2cf),&local_34,1);
  if (iVar2 == 0) {
    FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_ep.c",0xc3,
                     "do_vc1_entrypoint_ex");
  }
  *(char *)(iVar4 + 0x31b) = (char)local_34;
  iVar2 = FUN_ram_02da8e76(*(undefined1 *)(param_1 + 0x2d2cf),&local_34,2);
  if (iVar2 == 0) {
    FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_ep.c",199,
                     "do_vc1_entrypoint_ex");
  }
  *(char *)(iVar4 + 0x31d) = (char)local_34;
  iVar2 = FUN_ram_02da8e76(*(undefined1 *)(param_1 + 0x2d2cf),&local_34,1);
  if (iVar2 == 0) {
    FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_ep.c",0xcb,
                     "do_vc1_entrypoint_ex");
  }
  *(char *)(iVar4 + 0x31e) = (char)local_34;
  iVar2 = FUN_ram_02da8e76(*(undefined1 *)(param_1 + 0x2d2cf),&local_34,1);
  if (iVar2 == 0) {
    FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_ep.c",0xcf,
                     "do_vc1_entrypoint_ex");
  }
  *(char *)(iVar4 + 799) = (char)local_34;
  iVar2 = FUN_ram_02da8e76(*(undefined1 *)(param_1 + 0x2d2cf),&local_34,2);
  if (iVar2 == 0) {
    FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_ep.c",0xd3,
                     "do_vc1_entrypoint_ex");
  }
  *(int *)(iVar4 + 0x324) = local_34;
  if (*(char *)(iVar4 + 0x94) != '\0') {
    piVar5 = (int *)(iVar4 + 0x9c);
    for (iVar2 = 0; iVar2 < (int)(uint)*(byte *)(iVar4 + 0x94); iVar2 = iVar2 + 1) {
      iVar3 = FUN_ram_02da8e76(*(undefined1 *)(param_1 + 0x2d2cf),&local_34,8);
      if (iVar3 == 0) {
        FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_ep.c",0xdc,
                         "do_vc1_entrypoint_ex");
      }
      piVar5[1] = (uint)(*piVar5 * (local_34 + 1)) >> 8;
      piVar5 = piVar5 + 5;
    }
  }
  iVar2 = FUN_ram_02da8e76(*(undefined1 *)(param_1 + 0x2d2cf),&local_34,1);
  if (iVar2 == 0) {
    FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_ep.c",0xe4,
                     "do_vc1_entrypoint_ex");
  }
  if (local_34 == 1) {
    iVar2 = FUN_ram_02da8e76(*(undefined1 *)(param_1 + 0x2d2cf),&local_34,0xc);
    if (iVar2 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_ep.c",0xe8,
                       "do_vc1_entrypoint_ex");
    }
    *(short *)(iVar4 + 100) = ((short)local_34 + 1) * 2;
    iVar2 = FUN_ram_02da8e76(*(undefined1 *)(param_1 + 0x2d2cf),&local_34,0xc);
    if (iVar2 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_ep.c",0xec,
                       "do_vc1_entrypoint_ex");
    }
    sVar1 = ((short)local_34 + 1) * 2;
  }
  else {
    *(undefined2 *)(iVar4 + 100) = *(undefined2 *)(iVar4 + 0x60);
    sVar1 = *(short *)(iVar4 + 0x62);
  }
  *(short *)(iVar4 + 0x66) = sVar1;
  if (*(char *)(iVar4 + 0x31b) == '\x01') {
    iVar2 = FUN_ram_02da8e76(*(undefined1 *)(param_1 + 0x2d2cf),&local_34);
    if (iVar2 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_ep.c",0xf9,
                       "do_vc1_entrypoint_ex");
    }
    *(char *)(iVar4 + 0x31c) = (char)local_34;
  }
  iVar2 = FUN_ram_02da8e76(*(undefined1 *)(param_1 + 0x2d2cf),&local_34,1);
  if (iVar2 == 0) {
    FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_ep.c",0xfe,
                     "do_vc1_entrypoint_ex");
  }
  if (local_34 == 1) {
    iVar2 = FUN_ram_02da8e76(*(undefined1 *)(param_1 + 0x2d2cf),&local_34,3);
    if (iVar2 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_ep.c",0x102,
                       "do_vc1_entrypoint_ex");
    }
    *(char *)(*(int *)(param_1 + 0x2d814) + 0x3b) = (char)local_34 + '\t';
  }
  else {
    *(undefined1 *)(*(int *)(param_1 + 0x2d814) + 0x3b) = 8;
  }
  iVar2 = FUN_ram_02da8e76(*(undefined1 *)(param_1 + 0x2d2cf),&local_34,1);
  if (iVar2 == 0) {
    FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_ep.c",0x10c,
                     "do_vc1_entrypoint_ex");
  }
  if (local_34 == 1) {
    iVar2 = FUN_ram_02da8e76(*(undefined1 *)(param_1 + 0x2d2cf),&local_34,3);
    if (iVar2 == 0) {
      FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_ep.c",0x110,
                       "do_vc1_entrypoint_ex");
    }
    *(char *)(*(int *)(param_1 + 0x2d814) + 0x3c) = (char)local_34 + '\t';
  }
  else {
    *(undefined1 *)(*(int *)(param_1 + 0x2d814) + 0x3c) = 8;
  }
  iVar2 = *(int *)(param_1 + 0x2d814);
  *(uint *)(iVar2 + 0x28) = (uint)*(ushort *)(iVar4 + 100);
  *(uint *)(iVar2 + 0x2c) = (uint)*(ushort *)(iVar4 + 0x66);
  *(code **)(param_1 + 8) = FUN_ram_02da8c64;
  return 1;
}
