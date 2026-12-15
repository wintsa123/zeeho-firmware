// 功能：关闭平台 IPC 文件并回收关联的私有对象。
// 名称：sp_ipc_release
// 地址：0xc04173b8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sp_ipc_release(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  undefined1 auStack_98 [128];

  iVar4 = *(int *)(*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc) + 0x1ec);
  iVar2 = 7;
  do {
    while( true ) {
      iVar3 = iVar2 + -1;
      iVar1 = _DAT_c08362f8 + iVar2 * 4;
      if (*(int *)(iVar1 + 0x578) == iVar4) break;
      iVar2 = iVar3;
      if (iVar3 == -1) {
        return 0;
      }
    }
    kfree(*(undefined4 *)(iVar1 + 0x558));
    iVar1 = iVar2 * 4 + _DAT_c08362f8;
    bVar5 = iVar2 != 0;
    *(undefined4 *)(iVar1 + 0x558) = 0;
    *(undefined4 *)(iVar1 + 0x578) = 0;
    iVar2 = iVar3;
  } while (bVar5);
  return 0;
}
