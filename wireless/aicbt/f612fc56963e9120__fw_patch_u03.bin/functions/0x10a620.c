// 功能：根据连接 +0x3c 确定时间间隔。模式 2 使用查询值的两倍加 300，否则用 300，安排 0x605 定时项。
// 名称：FUN_0010a620
// 地址：0x10a620
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

void FUN_0010a620(uint param_1)

{
  int iVar1;
  undefined2 local_12 [3];

  if (*(char *)(*(int *)(&DAT_0016a264 + (param_1 >> 8) * 4) + 0x3c) == '\x02') {
    func_0x00093d5c(param_1 >> 8 & 0xff,local_12,0);
    iVar1 = func_0x000842b0(local_12[0]);
    iVar1 = iVar1 * 2 + 300;
  }
  else {
    iVar1 = 300;
  }
  func_0x00081e68(0x605,param_1,iVar1);
  return;
}
