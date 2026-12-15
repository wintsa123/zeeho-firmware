// 功能：系统调用 205，查询附属组数量，缓冲区足够时逐项输出组号。
// 名称：sys_getgroups
// 地址：0xc0432518
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_getgroups(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint extraout_r3;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_9c [128];

  if (-1 < param_1) {
    iVar6 = *(int *)(*(int *)(*(int *)(((uint)(auStack_9c + 0x80) & 0xffffe000) + 0xc) + 0x308) +
                    0x6c);
    iVar3 = *(int *)(iVar6 + 4);
    if (param_1 == 0) {
      return iVar3;
    }
    if (iVar3 <= param_1) {
      if (iVar3 == 0) {
        return 0;
      }
      uVar2 = (uint)(auStack_9c + 0x80) & 0xffffe000;
      iVar4 = 0;
      piVar5 = (int *)(iVar6 + 4);
      while( true ) {
        iVar1 = piVar5[1];
        if (iVar1 == -1) {
          iVar1 = 0xfffe;
        }
        iVar1 = __put_user_4((int)piVar5 + ((param_2 + -4) - iVar6),*(int *)(uVar2 + 8) + -1,iVar1);
        iVar4 = iVar4 + 1;
        if (iVar1 != 0) break;
        uVar2 = extraout_r3;
        piVar5 = piVar5 + 1;
        if (iVar3 == iVar4) {
          return iVar3;
        }
      }
      return -0xe;
    }
  }
  return -0x16;
}
