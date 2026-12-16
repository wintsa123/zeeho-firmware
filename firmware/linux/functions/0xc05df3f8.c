// 功能：设备描述符 bDeviceClass sysfs 写入：用 sscanf %d 解析十进制设备类号，成功写入全局 DAT_c082ab48，解析失败返回 -EINVAL。
// 名称：bDeviceClass_store
// 地址：0xc05df3f8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
bDeviceClass_store(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_c [4];

  iVar1 = sscanf(param_3,"%d\n",(int *)auStack_c);
  if (iVar1 == 1) {
    DAT_c082ab48 = auStack_c[0];
  }
  else {
    param_4 = 0xffffffff;
  }
  return param_4;
}
