// 功能：修改文件权限的通用实现：mnt_want_write 后构造 iattr 的 ia_mode=S_IFMT|mode，inode 写锁下 notify_change 提交并处理租约/ACL，最后释放写引用
// 名称：chmod_common
// 地址：0xc04908bc
// 组件：Linux
// 反编译器：Ghidra 12.2

int chmod_common(undefined4 *param_1,ushort param_2)

{
  int iVar1;
  ushort *puVar2;
  ushort *puVar3;
  int *piVar4;
  int aiStack_5c [2];
  ushort uStack_54;

  aiStack_5c[0] = 0;
  puVar3 = *(ushort **)(param_1[1] + 0x28);
  iVar1 = mnt_want_write(*param_1);
  if (iVar1 == 0) {
    puVar2 = puVar3 + 0x32;
    do {
      while( true ) {
        down_write(puVar2);
        uStack_54 = *puVar3 & 0xf000 | param_2 & 0xfff;
        aiStack_5c[1] = 0x41;
        iVar1 = notify_change(param_1[1],aiStack_5c + 1,aiStack_5c);
        up_write(puVar2);
        if (aiStack_5c[0] == 0) goto LAB_c0490946;
        iVar1 = *(int *)(aiStack_5c[0] + 0xc0);
        if ((iVar1 != 0) &&
           ((piVar4 = *(int **)(iVar1 + 0x10), piVar4 != (int *)(iVar1 + 0x10) ||
            (piVar4 != (int *)*(int *)(iVar1 + 0x14))))) break;
        iput(aiStack_5c[0],1,4);
        aiStack_5c[0] = 0;
      }
      iVar1 = __break_lease();
      iput(aiStack_5c[0]);
      aiStack_5c[0] = 0;
    } while (iVar1 == 0);
LAB_c0490946:
    mnt_drop_write(*param_1);
  }
  return iVar1;
}
