// 功能：系统调用 209，依次输出真实、有效和保存用户号，记录用户区写入错误。
// 名称：sys_getresuid
// 地址：0xc0428a64
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_getresuid(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint extraout_r3;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 auStack_94 [128];

  puVar4 = auStack_94 + 0x80;
  iVar2 = *(int *)(*(int *)(((uint)puVar4 & 0xffffe000) + 0xc) + 0x308);
  iVar1 = *(int *)(iVar2 + 4);
  iVar3 = *(int *)(iVar2 + 0x14);
  iVar2 = *(int *)(iVar2 + 0xc);
  if (iVar1 == -1) {
    iVar1 = 0xfffe;
  }
  if (iVar3 == -1) {
    iVar3 = 0xfffe;
  }
  if (iVar2 == -1) {
    iVar2 = 0xfffe;
  }
  iVar1 = __put_user_4(param_1,*(int *)(((uint)puVar4 & 0xffffe000) + 8) + -1,iVar1);
  if ((iVar1 == 0) &&
     (iVar1 = __put_user_4(param_2,*(int *)(((uint)puVar4 & 0xffffe000) + 8) + -1,iVar3), iVar1 == 0
     )) {
    __put_user_4(param_3,*(int *)((extraout_r3 & (uint)puVar4) + 8) + -1,iVar2);
    return;
  }
  return;
}
