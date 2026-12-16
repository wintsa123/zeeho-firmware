// 功能：按路径读取整个文件：空路径返回 -EINVAL，filp_open 打开后 kernel_read_file 读取并 fput
// 名称：kernel_read_file_from_path
// 地址：0xc04965ec
// 组件：Linux
// 反编译器：Ghidra 12.2

uint kernel_read_file_from_path
               (char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  uint uVar1;
  uint uVar2;

  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    uVar2 = 0xffffffea;
  }
  else {
    uVar1 = filp_open(param_1,0);
    uVar2 = uVar1;
    if (uVar1 < 0xfffff001) {
      uVar2 = kernel_read_file(uVar1,param_2,param_3,param_7,param_5,param_6,param_7);
      fput(uVar1);
    }
  }
  return uVar2;
}
