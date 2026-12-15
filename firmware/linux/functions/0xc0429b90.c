// 功能：系统调用 345，将本构建中的 CPU 和节点编号写入非空输出指针。
// 名称：sys_getcpu
// 地址：0xc0429b90
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_getcpu(int param_1,int param_2)

{
  uint uVar1;
  uint extraout_r3;
  undefined1 auStack_88 [128];

  if (param_1 == 0) {
    uVar1 = 0;
    if (param_2 == 0) {
      return 0;
    }
  }
  else {
    uVar1 = __put_user_4(param_1,*(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 8) + -1,0);
    if (param_2 == 0) goto LAB_c0429bca;
  }
  uVar1 = __put_user_4(param_2,*(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 8) + -1,0,uVar1);
  uVar1 = extraout_r3 | uVar1;
LAB_c0429bca:
  if (uVar1 == 0) {
    return 0;
  }
  return 0xfffffff2;
}
