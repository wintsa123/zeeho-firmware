// 功能：以十六进制转储指定地址的 0x120 字节内核数据：每行 8 个 32 位字，读取失败用 ******** 占位
// 名称：show_data.part.0.constprop.0
// 地址：0xc04119f0
// 组件：Linux
// 反编译器：Ghidra 12.2

void show_data_part_0_constprop_0(uint param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  char *param0;
  uint uVar3;
  uint uStack_78;
  char acStack_71 [80];
  undefined1 uStack_21;

  printk("\n%s: %#lx:\n",param_2,param_1);
  uVar2 = param_1 & 0xfffffffc;
  do {
    mmioset(acStack_71,0x20,0x51);
    param0 = acStack_71;
    uVar3 = uVar2;
    do {
      iVar1 = probe_kernel_read(&uStack_78,uVar3,4);
      if (iVar1 == 0) {
        sprintf(param0," %08x",uStack_78);
      }
      else {
        builtin_strncpy(param0," ********",10);
      }
      uVar3 = uVar3 + 4;
      param0 = param0 + 9;
    } while (uVar3 != uVar2 + 0x20);
    uStack_21 = 0;
    printk("%04lx %s\n",uVar2 & 0xffff,acStack_71);
    uVar2 = uVar3;
  } while (uVar3 != ((param_1 & 3) + 0x11f & 0x3e0) + (param_1 & 0xfffffffc));
  return;
}
