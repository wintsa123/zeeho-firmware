// 功能：内置忽略列表判断：对给定 HID 设备匹配已知问题设备的 vendor/product 与 bus 条目，命中返回 true。
// 名称：hid_ignore.part.0
// 地址：0xc06068b0
// 组件：Linux
// 反编译器：Ghidra 12.2

int hid_ignore_part_0(int param_1)

{
  short *psVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  undefined8 uVar7;

  uVar2 = *(uint *)(param_1 + 0x24);
  if (uVar2 == 0xc45) {
    if (*(int *)(param_1 + 0x28) == 0x1010) {
      iVar3 = *(int *)(param_1 + 0x30);
      if (iVar3 == 2) {
        return 1;
      }
      goto LAB_c06068de;
    }
  }
  else if (uVar2 < 0xc46) {
    if (uVar2 == 0x7c0) {
      if (*(int *)(param_1 + 0x28) - 0x1500U < 0x100) {
        return 1;
      }
    }
    else if (uVar2 < 0x7c1) {
      if (uVar2 == 0x46d) {
        if (*(int *)(param_1 + 0x28) - 0xc110U < 0x40) {
          return 1;
        }
        if (*(int *)(param_1 + 0x28) == 0xa0e) {
          iVar3 = strcmp((char *)(param_1 + 0xdf0),"HOLTEK  B-LINK USB Audio  ");
          goto joined_r0xc0606964;
        }
      }
      else if (((uVar2 == 0x4f3) && (*(int *)(param_1 + 0x28) == 0x401)) &&
              (iVar3 = strncmp((char *)(param_1 + 0xdf0),"ELAN0800",8), iVar3 != 0)) {
        return 1;
      }
    }
    else if ((uVar2 == 0xb57) && (*(int *)(param_1 + 0x28) - 0x5000U < 0x4000)) {
      return 1;
    }
  }
  else if (uVar2 == 0x15c2) {
    if (*(int *)(param_1 + 0x28) - 0x34U < 0x13) {
      return 1;
    }
  }
  else if (uVar2 == 0x16c0) {
    if ((*(int *)(param_1 + 0x28) == 0x5df) && (*(short *)(param_1 + 0x20) == 3)) {
      iVar3 = strncmp((char *)(param_1 + 0xdf0),"www.masterkit.ru MA901",0x16);
joined_r0xc0606964:
      if (iVar3 == 0) {
        return 1;
      }
    }
  }
  else if (uVar2 == 0x10cf) {
    uVar4 = *(int *)(param_1 + 0x28) - 0x5500;
    uVar2 = *(int *)(param_1 + 0x28) - 0x8061;
    bVar6 = 6 < uVar2;
    bVar5 = uVar2 == 7;
    if (7 < uVar2) {
      bVar6 = 2 < uVar4;
      bVar5 = uVar4 == 3;
    }
    if (!bVar6 || bVar5) {
      return 1;
    }
  }
  iVar3 = *(int *)(param_1 + 0x30);
LAB_c06068de:
  if (iVar3 == 1) {
    psVar1 = (short *)&DAT_c06f3e18;
    do {
      uVar7 = hid_match_one_id(param_1,psVar1);
      if ((int)uVar7 != 0) {
        return (int)uVar7;
      }
      psVar1 = (short *)((int)((ulonglong)uVar7 >> 0x20) + 0x10);
    } while (*psVar1 != 0);
  }
  psVar1 = (short *)&DAT_c06f4198;
  do {
    uVar7 = hid_match_one_id(param_1,psVar1);
    iVar3 = (int)((ulonglong)uVar7 >> 0x20);
    if ((int)uVar7 != 0) {
      if (iVar3 == 0) {
        return 0;
      }
      return 1;
    }
    psVar1 = (short *)(iVar3 + 0x10);
  } while (*psVar1 != 0);
  return 0;
}
