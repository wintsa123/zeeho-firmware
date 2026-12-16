// 功能：配置丢弃/零化能力：按模式设置 discard 队列限制，依据 discard_granularity 与 max_discard_blocks 计算最大区段，并在设备不支持时关闭该能力。
// 名称：sd_config_discard
// 地址：0xc059fc1c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sd_config_discard(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  iVar4 = *(int *)(*(int *)(param_1 + 0x140) + 0x20c);
  uVar3 = *(uint *)(*(int *)(param_1 + 4) + 0x5c);
  *(undefined1 *)(iVar4 + 0x33f) = 0;
  if (*(char *)(param_1 + 0x17c) < '\0') {
    *(uint *)(iVar4 + 0x330) = uVar3;
    *(undefined4 *)(iVar4 + 0x334) = 0;
  }
  else {
    *(uint *)(iVar4 + 0x334) = uVar3 * *(int *)(param_1 + 0x164);
    uVar2 = *(int *)(param_1 + 0x160) * uVar3;
    if (uVar2 < *(uint *)(param_1 + 0x16c)) {
      uVar2 = *(uint *)(param_1 + 0x16c);
    }
    *(uint *)(iVar4 + 0x330) = uVar2;
  }
  *(char *)(param_1 + 0x17b) = (char)param_2;
  switch(param_2) {
  case 2:
    uVar2 = *(uint *)(param_1 + 0x158);
    if (uVar2 == 0) {
      uVar2 = 0x7fffff;
    }
    else if (0x7ffffe < uVar2) {
      uVar2 = 0x7fffff;
    }
    break;
  case 3:
    uVar2 = *(uint *)(param_1 + 0x158);
    if (uVar2 == 0) {
      uVar2 = 0xffff;
    }
    else if (0xfffe < uVar2) {
      uVar2 = 0xffff;
    }
    break;
  case 4:
    uVar2 = *(uint *)(param_1 + 0x158);
    if (uVar2 == 0) {
      uVar2 = 0xffff;
    }
    else if (0xfffe < uVar2) {
      uVar2 = 0xffff;
    }
    param_1 = 1;
    *(undefined1 *)(iVar4 + 0x33f) = 1;
    goto LAB_c059fcaa;
  case 5:
    blk_queue_max_discard_sectors(iVar4,0,uVar3,param_1,param_4);
    *(uint *)(iVar4 + 0x204) = *(uint *)(iVar4 + 0x204) & 0xffffbfff;
    return;
  default:
    uVar2 = *(uint *)(param_1 + 0x15c);
    if (uVar2 == 0) {
      uVar2 = 0x7fffff;
    }
    else {
      param_1 = 0x7fffff;
      if (0x7ffffe < uVar2) {
        uVar2 = 0x7fffff;
      }
    }
    goto LAB_c059fcaa;
  }
  bVar1 = *(byte *)(param_1 + 0x17c) >> 7;
  param_1 = (uint)bVar1;
  *(byte *)(iVar4 + 0x33f) = bVar1;
LAB_c059fcaa:
  blk_queue_max_discard_sectors(iVar4,uVar2 * (uVar3 >> 9),uVar3 >> 9,param_1,param_4);
  *(uint *)(iVar4 + 0x204) = *(uint *)(iVar4 + 0x204) | 0x4000;
  return;
}
