// 功能：重命名 sysfs 符号链接：kernfs_find_and_get_ns 找到旧链接节点，kernfs_rename_ns 改成新名，最后 kernfs_put 释放。
// 名称：sysfs_rename_link_ns
// 地址：0xc04cec84
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
sysfs_rename_link_ns
          (int param_1,int param_2,undefined4 param_3,undefined1 *param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;

  if (param_1 == 0) {
    puVar4 = &DAT_c0845bfc;
    uVar2 = _DAT_c0845bfc;
  }
  else {
    puVar4 = param_4;
    uVar2 = *(undefined4 *)(param_1 + 0x18);
  }
  uVar3 = 0;
  if (*(int *)(param_2 + 0x18) != 0) {
    uVar3 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x1c);
  }
  iVar1 = kernfs_find_and_get_ns(uVar2,param_3,uVar3,puVar4,param_4);
  if (iVar1 == 0) {
    uVar2 = 0xfffffffe;
  }
  else if (((*(ushort *)(iVar1 + 0x44) & 0xf) == 4) &&
          (*(int *)(*(int *)(iVar1 + 0x28) + 0x40) == param_2)) {
    uVar2 = kernfs_rename_ns(iVar1,uVar2,param_4,param_5);
  }
  else {
    uVar2 = 0xffffffea;
  }
  kernfs_put(iVar1);
  return uVar2;
}
