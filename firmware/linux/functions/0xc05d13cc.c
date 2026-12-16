// 功能：configfs 写 OS 描述符 b_vendor_code：持 gadget 的 OS 描述符锁解析 u8 并写入 gadget 偏移 0x2b5 字段。
// 名称：os_desc_b_vendor_code_store
// 地址：0xc05d13cc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d13d2) */
/* WARNING: Removing unreachable block (ram,0xc05d13e0) */

int os_desc_b_vendor_code_store(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_19 [5];

  iVar2 = *(int *)(param_1 + 0x24);
  iVar3 = iVar2 + 400;
  mutex_lock(iVar3);
  iVar1 = kstrtou8(param_2,0,auStack_19);
  if (iVar1 == 0) {
    *(undefined1 *)(iVar2 + 0x2b5) = auStack_19[0];
    iVar1 = param_3;
  }
  mutex_unlock(iVar3);
  return iVar1;
}
