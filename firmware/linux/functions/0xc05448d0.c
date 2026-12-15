// 功能：从用户空间复制以 NUL 结尾的字符串到内核缓冲区：按字对齐用 __get_user_4/__get_user_1 探测并查找零字节，最多 count 字节，返回复制长度或 -EFAULT/-ENAMETOOLONG。
// 名称：strncpy_from_user
// 地址：0xc05448d0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint strncpy_from_user(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  char extraout_r2;
  uint extraout_r2_00;
  uint uVar3;
  uint extraout_r3;
  uint extraout_r3_00;
  uint uVar4;
  uint *puVar5;
  char *pcVar6;
  int extraout_r12;
  undefined1 auStack_9c [128];

  if ((int)param_3 < 1) {
    return 0;
  }
  uVar2 = *(uint *)(((uint)(auStack_9c + 0x80) & 0xffffe000) + 8);
  uVar3 = uVar2;
  if (uVar2 == 0) {
    uVar3 = 0xffffffff;
  }
  if (uVar3 <= param_2) {
    return 0xfffffff2;
  }
  uVar4 = uVar3 - param_2;
  if (param_3 <= uVar3 - param_2) {
    uVar4 = param_3;
  }
  if (uVar4 < 4) {
    uVar3 = 0;
  }
  else {
    puVar5 = (uint *)(param_1 + -4);
    uVar3 = 0;
    while( true ) {
      iVar1 = __get_user_4(param_2 + uVar3,uVar2 - 1);
      uVar3 = extraout_r3;
      if (iVar1 != 0) break;
      uVar3 = extraout_r2_00 + 0xfefefeff & ~extraout_r2_00 & 0x80808080;
      uVar4 = uVar4 - 4;
      puVar5 = puVar5 + 1;
      *puVar5 = extraout_r2_00;
      if (uVar3 != 0) {
        return extraout_r3 + (0x20 - LZCOUNT((uVar3 - 1 & ~uVar3) >> 7) >> 3);
      }
      uVar3 = extraout_r3 + 4;
      if (uVar4 < 4) {
        if (uVar4 == 0) goto LAB_c054498a;
        break;
      }
      uVar2 = *(uint *)(extraout_r12 + 8);
    }
    uVar2 = *(uint *)(((uint)(auStack_9c + 0x80) & 0xffffe000) + 8);
  }
  pcVar6 = (char *)(param_1 + (uVar3 - 1));
  uVar4 = uVar4 + uVar3;
  while( true ) {
    iVar1 = __get_user_1(param_2 + uVar3,uVar2 - 1);
    if (iVar1 != 0) {
      return 0xfffffff2;
    }
    pcVar6 = pcVar6 + 1;
    *pcVar6 = extraout_r2;
    if (extraout_r2 == '\0') {
      return extraout_r3_00;
    }
    uVar3 = extraout_r3_00 + 1;
    if (uVar4 == uVar3) break;
    uVar2 = *(uint *)(((uint)(auStack_9c + 0x80) & 0xffffe000) + 8);
  }
LAB_c054498a:
  if (uVar3 < param_3) {
    return 0xfffffff2;
  }
  return uVar3;
}
