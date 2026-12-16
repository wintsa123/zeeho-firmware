// 功能：系统调用 171，处理 16 位标识兼容接口，依次输出真实、有效和保存组号，记录用户区写入错误。
// 名称：sys_getresgid16
// 地址：0xc0452154
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_getresgid16(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint extraout_r3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 auStack_94 [128];

  puVar6 = auStack_94 + 0x80;
  iVar3 = *(int *)(*(int *)(((uint)puVar6 & 0xffffe000) + 0xc) + 0x308);
  uVar1 = *(uint *)(iVar3 + 8);
  if (uVar1 == 0xffffffff) {
    uVar1 = 0xfffe;
  }
  uVar2 = uVar1 & 0xffff;
  if ((uVar1 & 0xffff0000) != 0) {
    uVar2 = 0xfffe;
  }
  uVar1 = *(uint *)(iVar3 + 0x18);
  if (uVar1 == 0xffffffff) {
    uVar1 = 0xfffe;
  }
  uVar5 = uVar1 & 0xffff;
  if ((uVar1 & 0xffff0000) != 0) {
    uVar5 = 0xfffe;
  }
  uVar1 = *(uint *)(iVar3 + 0x10);
  if (uVar1 == 0xffffffff) {
    uVar1 = 0xfffe;
  }
  uVar4 = uVar1 & 0xffff;
  if ((uVar1 & 0xffff0000) != 0) {
    uVar4 = 0xfffe;
  }
  iVar3 = __put_user_2(param_1,*(int *)(((uint)puVar6 & 0xffffe000) + 8) + -1,uVar2);
  if ((iVar3 == 0) &&
     (iVar3 = __put_user_2(param_2,*(int *)(((uint)puVar6 & 0xffffe000) + 8) + -1,uVar5), iVar3 == 0
     )) {
    __put_user_2(param_3,*(int *)((extraout_r3 & (uint)puVar6) + 8) + -1,uVar4);
  }
  return;
}
