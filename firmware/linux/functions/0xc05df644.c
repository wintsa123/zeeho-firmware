// 功能：USB 端点匹配判定：读取端点描述符属性字节判断传输类型与方向，解析端点名（e 开头、数字与 in/out 后缀），结合 pxa25x_udc 等控制器限制检查端点编号、方向、最大包长与已有占用，条件满足时写入端点类型并返回 1，否则返回 0。
// 名称：ep_matches.part.0
// 地址：0xc05df644
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ep_matches_part_0(int param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  byte bVar2;
  char *pcVar3;
  int iVar4;
  size_t sVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  char *__s;

  bVar2 = *(byte *)(param_3 + 3);
  uVar8 = bVar2 & 3;
  if ((bVar2 & 3) == 0) {
    return 0;
  }
  __s = *(char **)(param_2 + 4);
  if (*__s != 'e') {
    return 0;
  }
  if (__s[2] == '-') {
LAB_c05df6e2:
    if (param_4 == 0 || uVar8 != 2) {
LAB_c05df6fa:
      bVar1 = uVar8 == 2;
      uVar6 = *(ushort *)(param_3 + 4);
      if (uVar6 == 0) goto LAB_c05df6fe;
    }
    else {
      if ((4 < *(uint *)(param_1 + 0x28)) &&
         (*(ushort *)(param_2 + 0x1e) < (*(byte *)(param_4 + 3) & 0x1f))) {
        return 0;
      }
      bVar1 = true;
      if (*(short *)(param_3 + 4) != 0) goto LAB_c05df706;
LAB_c05df6fe:
      uVar6 = *(ushort *)(param_2 + 0x1c);
      *(ushort *)(param_3 + 4) = uVar6;
    }
    if (-1 < (int)((uint)bVar2 << 0x1f)) goto LAB_c05df706;
  }
  else {
    pcVar3 = strrchr(__s,0x2d);
    if (pcVar3 == (char *)0x0) {
      sVar5 = strlen(__s);
      pcVar3 = __s + sVar5;
LAB_c05df6d6:
      uVar7 = (uint)(byte)pcVar3[-1];
      if (9 < uVar7 - 0x30) {
LAB_c05df752:
        if (*(char *)(param_3 + 2) < '\0') {
          if (uVar7 != 0x6e) {
            return 0;
          }
        }
        else if (uVar7 != 0x74) {
          return 0;
        }
      }
      goto LAB_c05df6e2;
    }
    if (uVar8 == 2) {
      if (pcVar3[1] != 'b') {
        return 0;
      }
      goto LAB_c05df6d6;
    }
    if (uVar8 != 3) {
      if (pcVar3[2] != 's') {
        return 0;
      }
      uVar7 = (uint)(byte)pcVar3[-1];
      if (9 < uVar7 - 0x30) goto LAB_c05df752;
      goto LAB_c05df6fa;
    }
    if (pcVar3[2] == 's') {
      return 0;
    }
    iVar4 = strcmp("pxa25x_udc",*(char **)(param_1 + 0x30));
    if ((iVar4 == 0) && (pcVar3[1] == 'i')) {
      return 0;
    }
    uVar7 = (uint)(byte)pcVar3[-1];
    if (9 < uVar7 - 0x30) goto LAB_c05df752;
    uVar6 = *(ushort *)(param_3 + 4);
    bVar1 = false;
    if (uVar6 == 0) {
      bVar1 = false;
      goto LAB_c05df6fe;
    }
  }
  if (*(ushort *)(param_2 + 0x1a) < (uVar6 & 0x7ff)) {
    printk(&DAT_c07791e8,"ep_matches",0x87,*(ushort *)(param_2 + 0x1a),uVar6 & 0x7ff);
    return 0;
  }
LAB_c05df706:
  bVar2 = *(byte *)(param_3 + 2) & 0x80;
  *(byte *)(param_3 + 2) = bVar2;
  if (*(byte *)(*(int *)(param_2 + 4) + 2) - 0x30 < 10) {
    bVar2 = simple_strtoul(*(int *)(param_2 + 4) + 2,0,10);
    bVar2 = bVar2 | *(byte *)(param_3 + 2);
    *(byte *)(param_3 + 2) = bVar2;
  }
  else {
    _DAT_c084a804 = _DAT_c084a804 + 1;
    if (0xf < _DAT_c084a804) {
      printk(&DAT_c077920c,"ep_matches",0xa7,_DAT_c084a804);
      return 0;
    }
    bVar2 = (byte)_DAT_c084a804 | bVar2;
    *(byte *)(param_3 + 2) = bVar2;
  }
  if (param_4 != 0) {
    bVar1 = false;
  }
  if (bVar1) {
    uVar6 = *(ushort *)(param_2 + 0x1a);
    if (0x3f < uVar6) {
      uVar6 = 0x40;
    }
    *(ushort *)(param_3 + 4) = uVar6;
  }
  *(byte *)(param_2 + 0x21) = bVar2;
  return 1;
}
