// 功能：非阻塞获取线路规程引用：trylock ldsem，成功且 ldisc 存在返回 ldisc，否则释放并返回 NULL
// 名称：tty_ldisc_ref
// 地址：0xc0557a40
// 组件：Linux
// 反编译器：Ghidra 12.2

int tty_ldisc_ref(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = ldsem_down_read_trylock(param_1 + 0x18);
  iVar2 = 0;
  if ((iVar1 != 0) && (iVar2 = *(int *)(param_1 + 0x30), iVar2 == 0)) {
    ldsem_up_read(param_1 + 0x18);
  }
  return iVar2;
}
