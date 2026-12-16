// 功能：KMP 匹配查找：从 state 当前偏移开始在目标缓冲区上按模式串前缀失效表逐字节推进，命中完整模式返回匹配起始位置，遍历结束返回 -1。
// 名称：kmp_find
// 地址：0xc0542904
// 组件：Linux
// 反编译器：Ghidra 12.2

int kmp_find(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iStack_38;
  int aiStack_2c [2];

  iStack_38 = *param_2;
  uVar5 = *(uint *)(param_1 + 4) & 2;
  iVar4 = 0;
  do {
    iVar1 = (**(code **)(param_1 + 8))(iStack_38,aiStack_2c,param_1,param_2);
    if (iVar1 == 0) {
      return -1;
    }
    iVar6 = 0;
    do {
      if (iVar4 == 0) {
        uVar2 = (uint)*(byte *)(aiStack_2c[0] + iVar6);
      }
      else {
        uVar2 = (uint)*(byte *)(aiStack_2c[0] + iVar6);
        do {
          uVar3 = uVar2;
          if ((uVar5 != 0) && ((int)((uint)(byte)(&DAT_c06e3e60)[uVar2] << 0x1e) < 0)) {
            uVar3 = uVar2 - 0x20 & 0xff;
          }
        } while ((*(byte *)(*(int *)(param_1 + 0x10) + iVar4) != uVar3) &&
                (iVar4 = *(int *)(param_1 + iVar4 * 4 + 0x14), iVar4 != 0));
      }
      uVar3 = (uint)*(byte *)(*(int *)(param_1 + 0x10) + iVar4);
      if (uVar5 == 0) {
        if (uVar3 == *(byte *)(aiStack_2c[0] + iVar6)) {
          iVar4 = iVar4 + 1;
        }
      }
      else {
        if ((int)((uint)(byte)(&DAT_c06e3e60)[uVar2] << 0x1e) < 0) {
          uVar2 = uVar2 - 0x20 & 0xff;
        }
        if (uVar3 == uVar2) {
          iVar4 = iVar4 + 1;
        }
      }
      if (*(int *)(param_1 + 0x14) == iVar4) {
        iVar4 = iStack_38 + iVar6 + 1;
        *param_2 = iVar4;
        return iVar4 - *(int *)(param_1 + 0x14);
      }
      iVar6 = iVar6 + 1;
    } while (iVar1 != iVar6);
    iStack_38 = iStack_38 + iVar1;
  } while( true );
}
