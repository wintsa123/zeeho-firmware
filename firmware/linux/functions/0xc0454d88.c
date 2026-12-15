// 功能：系统调用 379，通过文件描述符读取模块镜像并调用 load_module。
// 名称：sys_finit_module
// 地址：0xc0454d88
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sys_finit_module(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 uStack_64;
  undefined4 auStack_60 [3];
  undefined4 uStack_54;
  undefined4 uStack_50;

  mmioset(&uStack_54,0,0x44);
  iVar1 = capable(0x10);
  if ((iVar1 == 0) || (_DAT_c0840e4c != 0)) {
    iVar1 = -1;
  }
  else if ((param_3 & 0xfffffffc) == 0) {
    iVar1 = kernel_read_file_from_fd(param_1,&uStack_64,auStack_60,0,0x7fffffff,0,3);
    if (iVar1 == 0) {
      uStack_54 = uStack_64;
      uStack_50 = auStack_60[0];
      iVar1 = load_module(&uStack_54,param_2,param_3);
      return iVar1;
    }
  }
  else {
    iVar1 = -0x16;
  }
  return iVar1;
}
