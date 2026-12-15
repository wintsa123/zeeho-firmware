// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8fe34、FUN_ram_02d90e60、FUN_ram_02d8faf0、FUN_ram_02d7f38e，操作全局量 LAB_ram_02d91090，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_ram_02d90ea4
// 地址：0x2d90ea4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d90ea4(int *param_1)

{
  undefined1 *puVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 local_24;

  iVar5 = param_1[4];
  uVar6 = param_1[1];
  uVar7 = param_1[2];
  FUN_ram_02d8fe34(iVar5);
  while( true ) {
    bVar2 = *(byte *)(iVar5 + 0x2d351);
    if ((0x14 < bVar2) || (iVar4 = *(int *)(iVar5 + 0x2d5a8), iVar4 < 1)) break;
    if (uVar7 <= uVar6) {
      return 0;
    }
    *(int *)(iVar5 + 0x2d5a8) = iVar4 + -1;
    *(byte *)(iVar5 + 0x2d351) = bVar2 + 1;
    puVar1 = (undefined1 *)(*param_1 + uVar6);
    uVar6 = uVar6 + 1;
    *(undefined1 *)((uint)bVar2 + iVar5 + 0x2d352) = *puVar1;
  }
  param_1[1] = uVar6;
  *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 0x2d344);
  FUN_ram_02d90e60(iVar5);
  FUN_ram_02d8faf0(iVar5,10,&local_24);
  *(char *)(iVar5 + 0x2d5cc) = (char)(local_24 >> 1);
  *(char *)(iVar5 + 0x2d55a) = (char)(local_24 & 1);
  if ((local_24 & 1) == 0) {
    *(undefined1 *)(iVar5 + 0x2d5c9) = *(undefined1 *)(iVar5 + 0x2d5d4);
  }
  else {
    FUN_ram_02d8faf0(iVar5,7,&local_24);
    *(byte *)(iVar5 + 0x2d5c9) = (byte)(local_24 >> 3) & 0xf;
  }
  FUN_ram_02d8faf0(iVar5,4,&local_24);
  *(char *)(iVar5 + 0x2d597) = (char)local_24;
  if ((local_24 & 0xff) == 0xf) {
    FUN_ram_02d8faf0(iVar5,0x10,&local_24);
    uVar6 = (uint)local_24._1_1_;
    uVar7 = local_24 & 0xff;
    *(byte *)(iVar5 + 0x2d595) = local_24._1_1_;
    *(undefined1 *)(iVar5 + 0x2d594) = (undefined1)local_24;
  }
  else {
    switch(local_24) {
    case 2:
      uVar7 = 0xb;
      uVar6 = 0xc;
      break;
    case 3:
      uVar7 = 0xb;
      uVar6 = 10;
      break;
    case 4:
      uVar7 = 0xb;
      uVar6 = 0x10;
      break;
    case 5:
      uVar7 = 0x21;
      uVar6 = 0x28;
      break;
    default:
      uVar7 = 1;
      uVar6 = 1;
    }
  }
  *(uint *)(iVar5 + 0x2d2a4) = uVar7 | uVar6 << 0x10;
  *(undefined4 *)(iVar5 + 0x2d2a8) = 2;
  FUN_ram_02d8faf0(iVar5,1,&local_24);
  if ((local_24 == 1) && (FUN_ram_02d8faf0(iVar5,4,&local_24), (local_24 & 1) != 0)) {
    FUN_ram_02d8faf0(iVar5,0x20,&local_24);
    FUN_ram_02d8faf0(iVar5,0x1f,&local_24);
    FUN_ram_02d8faf0(iVar5,0x10,&local_24);
  }
  FUN_ram_02d8faf0(iVar5,0x15,&local_24);
  *(char *)(iVar5 + 0x2d5c8) = (char)(local_24 >> 0x13);
  uVar6 = local_24 >> 2 & 0xffff;
  *(uint *)(iVar5 + 0x2d5dc) = uVar6;
  if (uVar6 != 0) {
    cVar3 = '\0';
    for (iVar4 = 1; iVar4 < (int)uVar6; iVar4 = iVar4 << 1) {
      cVar3 = cVar3 + '\x01';
    }
    if (cVar3 != '\0') {
      *(char *)(iVar5 + 0x2d5d9) = cVar3;
      goto LAB_ram_02d91090;
    }
  }
  *(undefined1 *)(iVar5 + 0x2d5d9) = 1;
LAB_ram_02d91090:
  *(ushort *)(iVar5 + 0x2d292) = (ushort)*(byte *)(iVar5 + 0x2d5d9);
  *(char *)(iVar5 + 0x2d4c4) = (char)(local_24 & 1);
  if ((local_24 & 1) != 0) {
    FUN_ram_02d8faf0(iVar5,*(byte *)(iVar5 + 0x2d5d9),&local_24);
    *(uint *)(iVar5 + 0x2d4c8) = local_24;
  }
  if (*(byte *)(iVar5 + 0x2d351) < *(byte *)(iVar5 + 0x2d5c4)) {
    FUN_ram_02d7f38e(param_1[7],3,0x5001);
    return 0;
  }
  *(code **)(iVar5 + 8) = FUN_ram_02d90144;
  return 1;
}
