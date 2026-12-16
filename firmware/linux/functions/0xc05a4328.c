// 功能：读取光盘 TOC 头：分配缓冲并构造 READ TOC/PMA/ATIP 命令，调用 sr_do_ioctl 并解析返回的曲目头信息，失败时返回负错误码。
// 名称：sr_read_tochdr
// 地址：0xc05a4328
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sr_read_tochdr(int param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_3c [8];
  undefined1 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  iVar5 = *(int *)(param_1 + 0x10);
  uVar4 = -((int)((uint)*(byte *)(**(int **)(iVar5 + 8) + 0xe8) << 0x1d) >> 0x1f);
  if (uVar4 == 0) {
    iVar2 = kmem_cache_alloc(_DAT_c08424ac);
  }
  else {
    iVar2 = __kmalloc(0x20,uVar4 | 0x24000c0);
  }
  if (iVar2 == 0) {
    uVar3 = 0xfffffff4;
  }
  else {
    __memzero(auStack_3c,0x2c);
    uStack_18 = 3000;
    auStack_3c[0] = 0x43;
    uStack_34 = 0xc;
    uStack_2c = 0xc;
    uStack_20 = 2;
    uStack_1c = 1;
    iStack_30 = iVar2;
    uVar3 = sr_do_ioctl(iVar5,auStack_3c);
    uVar1 = *(undefined1 *)(iVar2 + 3);
    *param_2 = *(undefined1 *)(iVar2 + 2);
    param_2[1] = uVar1;
    kfree(iVar2);
  }
  return uVar3;
}
