// 功能：ARP 邻居构造函数：设置目标地址类型，调整邻居 net 引用，按设备类型和标志选择组播或单播/广播映射，初始化输出函数与邻居标志（如 NUD_NOARP），失败返回 -EINVAL。
// 名称：arp_constructor
// 地址：0xc0676778
// 组件：Linux
// 反编译器：Ghidra 12.2

uint arp_constructor(int param_1)

{
  byte bVar1;
  bool bVar2;
  undefined1 uVar3;
  int *piVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 auStack_1c [2];

  iVar6 = *(int *)(param_1 + 0xa8);
  auStack_1c[0] = 0;
  if ((*(uint *)(iVar6 + 0x140) & 0x18) != 0) {
    mmiocpy((void *)(param_1 + 0xac),auStack_1c,4);
  }
  uVar8 = *(undefined4 *)(param_1 + 0xac);
  iVar7 = *(int *)(iVar6 + 0x1bc);
  if (iVar7 == 0) {
    return 0xffffffea;
  }
  uVar3 = inet_addr_type_dev_table(&DAT_c082e2c8,iVar6,uVar8);
  *(undefined1 *)(param_1 + 0x4a) = uVar3;
  piVar4 = (int *)(*(int *)(param_1 + 8) + 0x20);
  iVar7 = *(int *)(iVar7 + 0x60);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    bVar2 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar2);
  *piVar4 = *piVar4 + -1;
  piVar4 = (int *)(iVar7 + 0x20);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    bVar2 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar2);
  *piVar4 = *piVar4 + 1;
  *(int *)(param_1 + 8) = iVar7;
  iVar7 = *(int *)(iVar6 + 0x13c);
  if (iVar7 == 0) {
    *(undefined1 *)(param_1 + 0x49) = 0x40;
    *(undefined4 *)(param_1 + 0x98) = 0xc062f47d;
    *(undefined **)(param_1 + 0x9c) = &DAT_c06f9ca4;
    return 0;
  }
  if (*(char *)(param_1 + 0x4a) == '\x05') {
    *(undefined1 *)(param_1 + 0x49) = 0x40;
    arp_mc_map(uVar8,param_1 + 0x50,iVar6,1);
    bVar1 = *(byte *)(param_1 + 0x49);
    iVar7 = *(int *)(iVar6 + 0x13c);
LAB_c0676816:
    puVar5 = &DAT_c06f9c7c;
    if (*(int *)(iVar7 + 8) == 0) {
      puVar5 = &DAT_c06f9c90;
    }
    *(undefined **)(param_1 + 0x9c) = puVar5;
    if ((bVar1 & 0xde) == 0) {
      *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(puVar5 + 0xc);
      return bVar1 & 0xde;
    }
  }
  else {
    if ((*(uint *)(iVar6 + 0x140) & 0x88) == 0) {
      if ((*(char *)(param_1 + 0x4a) != '\x03') && (-1 < (int)(*(uint *)(iVar6 + 0x140) << 0x1b))) {
        bVar1 = *(byte *)(param_1 + 0x49);
        goto LAB_c0676816;
      }
      *(undefined1 *)(param_1 + 0x49) = 0x40;
      mmiocpy((void *)(param_1 + 0x50),(void *)(iVar6 + 0x200),(uint)*(byte *)(iVar6 + 0x17f));
      iVar6 = *(int *)(*(int *)(iVar6 + 0x13c) + 8);
    }
    else {
      *(undefined1 *)(param_1 + 0x49) = 0x40;
      mmiocpy((void *)(param_1 + 0x50),*(void **)(iVar6 + 0x1d8),(uint)*(byte *)(iVar6 + 0x17f));
      iVar6 = *(int *)(*(int *)(iVar6 + 0x13c) + 8);
    }
    if (iVar6 == 0) {
      puVar5 = &DAT_c06f9c90;
      *(undefined **)(param_1 + 0x9c) = &DAT_c06f9c90;
    }
    else {
      puVar5 = &DAT_c06f9c7c;
      *(undefined **)(param_1 + 0x9c) = &DAT_c06f9c7c;
    }
  }
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(puVar5 + 0x10);
  return 0;
}
