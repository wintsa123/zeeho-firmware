// 功能：设备描述符 bDeviceProtocol sysfs 写入：用 sscanf %d 解析用户输入的十进制协议号，成功写入全局 DAT_c082ab4a，解析失败返回 -EINVAL。
// 名称：bDeviceProtocol_store
// 地址：0xc05df390
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
bDeviceProtocol_store(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_c [4];

  iVar1 = sscanf(param_3,"%d\n",(int *)auStack_c);
  if (iVar1 == 1) {
    DAT_c082ab4a = auStack_c[0];
  }
  else {
    param_4 = 0xffffffff;
  }
  return param_4;
}
