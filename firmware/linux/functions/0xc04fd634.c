// 功能：系统调用 299，查找或新建 System V 信号量集合。
// 名称：sys_semget
// 地址：0xc04fd634
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_semget(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;

  iVar1 = *(int *)(*(int *)(*(int *)(((uint)auStack_20 & 0xffffe000) + 0xc) + 0x334) + 8);
  if ((param_2 < 0) || (*(int *)(iVar1 + 0x94) < param_2)) {
    uVar2 = 0xffffffea;
  }
  else {
    uStack_1c = param_1;
    uStack_18 = param_3;
    iStack_14 = param_2;
    uVar2 = ipcget(iVar1,iVar1 + 4,&DAT_c06dd398,&uStack_1c);
  }
  return uVar2;
}
