// 功能：在 ipc_ids 的 idr 中按索引获取 IPC 对象：idr_find，并检查对象是否已标记删除。
// 名称：ipc_obtain_object_idr
// 地址：0xc04fb4a0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint ipc_obtain_object_idr(int param_1,uint param_2)

{
  uint uVar1;
  uint *puVar2;

  puVar2 = *(uint **)(param_1 + 0x14);
  uVar1 = param_2 & 0x7fff;
  if (-1 < (int)-param_2) {
    uVar1 = -(param_2 * -0x20000 >> 0x11);
  }
  if ((puVar2 == (uint *)0x0) || ((uVar1 & 0xffffff00) != *puVar2)) {
    uVar1 = idr_find_slowpath(param_1 + 0x14);
    if (uVar1 == 0) {
      uVar1 = 0xffffffea;
    }
    return uVar1;
  }
  uVar1 = puVar2[(uVar1 & 0xff) + 2];
  if (uVar1 == 0) {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
