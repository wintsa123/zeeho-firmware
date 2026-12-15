// 功能：IPC 控制命令前置检查：按 id 获取对象、核对序列号，若调用者既非 owner 也无 CAP_SYS_ADMIN 等能力则返回 -EPERM。
// 名称：ipcctl_pre_down_nolock
// 地址：0xc04fb660
// 组件：Linux
// 反编译器：Ghidra 12.2

uint ipcctl_pre_down_nolock(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_90 [128];

  uVar1 = ipc_obtain_object_idr(param_2,param_3);
  if (uVar1 < 0xfffff001) {
    uVar3 = param_3 & ~((int)param_3 >> 0x20);
    if ((int)param_3 < 0) {
      uVar3 = param_3 + 0x7fff;
    }
    if (*(int *)(uVar1 + 0x20) == (int)uVar3 >> 0xf) {
      iVar2 = *(int *)(*(int *)(*(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc) + 0x308) +
                      0x14);
      if (((*(int *)(uVar1 + 0x14) != iVar2) && (iVar2 != *(int *)(uVar1 + 0xc))) &&
         (iVar2 = ns_capable(*(undefined4 *)(param_1 + 0xf8),0x15), iVar2 == 0)) {
        uVar1 = 0xffffffff;
      }
    }
    else {
      uVar1 = 0xffffffea;
    }
  }
  return uVar1;
}
