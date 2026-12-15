// 功能：设备描述符 bcdDevice sysfs 写入：用 sscanf %04x 解析 16 位十六进制 BCD 版本号，成功写入全局设备描述符 DAT_c082a738 偏移 0x418，解析失败返回 -EINVAL。
// 名称：bcdDevice_store
// 地址：0xc05df42c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 bcdDevice_store(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 extraout_r2;
  undefined4 *extraout_r3;
  undefined4 *puVar2;
  undefined2 auStack_c [2];

  iVar1 = sscanf(param_3,"%04x\n",auStack_c);
  if (iVar1 == 1) {
    puVar2 = &DAT_c082a738;
  }
  else {
    param_4 = 0xffffffff;
    puVar2 = extraout_r3;
    auStack_c[0] = extraout_r2;
  }
  if (iVar1 == 1) {
    *(undefined2 *)(puVar2 + 0x106) = auStack_c[0];
  }
  return param_4;
}
