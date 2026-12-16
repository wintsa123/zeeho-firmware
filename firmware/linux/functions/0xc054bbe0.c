// 功能：sysfs 属性 bits_per_pixel 的 store 回调：拷贝当前 var，用 simple_strtoul 解析输入写入 var.bits_per_pixel（+0x18），再调用 activate 强制应用新显示参数；成功返回写入字节数 count，失败返回错误码。
// 名称：store_bpp
// 地址：0xc054bbe0
// 组件：Linux
// 反编译器：Ghidra 12.2

int store_bpp(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined1 auStack_b0 [24];
  undefined4 uStack_98;

  iVar1 = *(int *)(param_1 + 0x4c);
  mmiocpy(auStack_b0,(void *)(iVar1 + 0x24),0xa0);
  uStack_98 = simple_strtoul(param_3,0);
  iVar1 = activate(iVar1,auStack_b0);
  if (iVar1 == 0) {
    iVar1 = param_4;
  }
  return iVar1;
}
