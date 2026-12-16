// 功能：计算用户空间以 NUL 结尾字符串的长度（含终止符）：按字对齐读取加速检测零字节，遇非法地址返回 0。
// 名称：strlen_user
// 地址：0xc0544a78
// 组件：Linux
// 反编译器：Ghidra 12.2

int strlen_user(uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint extraout_r2;
  uint extraout_r2_00;
  int extraout_r3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_94 [128];

  uVar3 = *(uint *)(((uint)(auStack_94 + 0x80) & 0xffffe000) + 8);
  uVar4 = uVar3;
  if (uVar3 == 0) {
    uVar4 = 0xffffffff;
  }
  if (param_1 < uVar4) {
    uVar5 = param_1 & 3;
    iVar1 = __get_user_4(param_1 & 0xfffffffc,uVar3 - 1);
    if (iVar1 == 0) {
      uVar3 = extraout_r2 | (1 << (uVar5 << 3)) - 1U;
      iVar1 = 0;
      do {
        uVar3 = uVar3 + 0xfefefeff & ~uVar3 & 0x80808080;
        if (uVar3 != 0) {
          return iVar1 + (1 - uVar5) + (0x20 - LZCOUNT((uVar3 - 1 & ~uVar3) >> 7) >> 3);
        }
      } while ((4 < (uVar4 + (uVar5 - param_1)) - iVar1) &&
              (iVar2 = __get_user_4((param_1 & 0xfffffffc) + iVar1 + 4,
                                    *(int *)(((uint)(auStack_94 + 0x80) & 0xffffe000) + 8) + -1),
              iVar1 = extraout_r3, uVar3 = extraout_r2_00, iVar2 == 0));
    }
  }
  return 0;
}
