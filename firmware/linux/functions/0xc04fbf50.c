// 功能：系统调用 303，查找或新建 System V 消息队列。
// 名称：sys_msgget
// 地址：0xc04fbf50
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_msgget(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  undefined4 uStack_10;

  iVar1 = *(int *)(*(int *)(*(int *)(((uint)auStack_18 & 0xffffe000) + 0xc) + 0x334) + 8);
  uStack_14 = param_1;
  uStack_10 = param_2;
  ipcget(iVar1,iVar1 + 0x34,&DAT_c06dd38c,&uStack_14);
  return;
}
