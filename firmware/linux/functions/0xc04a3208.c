// 功能：按自定义条件查找 inode：ilookup5_nowait 在 hash 桶中按 sb/ino/test 查找；若命中正在初始化的 I_NEW inode，则等待并重查，失败返回 NULL。
// 名称：ilookup5
// 地址：0xc04a3208
// 组件：Linux
// 反编译器：Ghidra 12.2

int ilookup5(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = param_4;
  while( true ) {
    iVar1 = ilookup5_nowait(param_1,param_2,param_3,param_4,uVar2);
    if (iVar1 == 0) {
      return 0;
    }
    if ((*(uint *)(iVar1 + 0x60) & 8) != 0) {
      out_of_line_wait_on_bit(iVar1 + 0x60,3,0xc06cd4e1,2);
    }
    if (*(int *)(iVar1 + 0x7c) != 0) break;
    iput(iVar1);
  }
  return iVar1;
}
