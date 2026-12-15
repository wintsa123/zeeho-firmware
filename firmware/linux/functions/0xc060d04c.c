// 功能：打开 ashmem：分配 ashmem_area，初始化空区间链表和默认名称 "dev/ashmem"，设置默认保护位并挂到 file 私有数据。
// 名称：ashmem_open
// 地址：0xc060d04c
// 组件：Linux
// 反编译器：Ghidra 12.2

int ashmem_open(undefined4 param_1,int param_2)

{
  int iVar1;
  char *pcVar2;

  iVar1 = generic_file_open();
  if (iVar1 == 0) {
    pcVar2 = (char *)kmem_cache_alloc(DAT_c0800d2c,0x24080c0);
    if (pcVar2 == (char *)0x0) {
      iVar1 = -0xc;
    }
    else {
      *(char **)(param_2 + 0x78) = pcVar2;
      *(char **)(pcVar2 + 0x10c) = pcVar2 + 0x10c;
      *(char **)(pcVar2 + 0x110) = pcVar2 + 0x10c;
      pcVar2[0] = 'd';
      pcVar2[1] = 'e';
      pcVar2[2] = 'v';
      pcVar2[3] = '/';
      pcVar2[4] = 'a';
      pcVar2[5] = 's';
      pcVar2[6] = 'h';
      pcVar2[7] = 'm';
      pcVar2[8] = 'e';
      pcVar2[9] = 'm';
      pcVar2[10] = '/';
      pcVar2[0x11c] = '\a';
      pcVar2[0x11d] = '\0';
      pcVar2[0x11e] = '\0';
      pcVar2[0x11f] = '\0';
    }
  }
  return iVar1;
}
