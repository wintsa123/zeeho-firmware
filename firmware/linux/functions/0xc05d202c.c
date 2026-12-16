// 功能：configfs 写 os_desc use 开关：持锁解析布尔值并写入 gadget 偏移 0x2b4 的启用标志。
// 名称：os_desc_use_store
// 地址：0xc05d202c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d2032) */
/* WARNING: Removing unreachable block (ram,0xc05d2040) */

int os_desc_use_store(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_19 [5];

  iVar2 = *(int *)(param_1 + 0x24);
  iVar3 = iVar2 + 400;
  mutex_lock(iVar3);
  iVar1 = kstrtobool(param_2,auStack_19);
  if (iVar1 == 0) {
    *(undefined1 *)(iVar2 + 0x2b4) = auStack_19[0];
    iVar1 = param_3;
  }
  mutex_unlock(iVar3);
  return iVar1;
}
