// 功能：sysfs 读取设备 dev_id：注册状态检查通过后以 %#x 输出该 16 位字段，否则返回 -EINVAL。
// 名称：dev_id_show
// 地址：0xc063b000
// 组件：Linux
// 反编译器：Ghidra 12.2

int dev_id_show(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;

  if (*(byte *)(param_1 + -0x18) < 2) {
    iVar1 = sprintf(param_3,"%#x\n",(uint)*(ushort *)(param_1 + -0x146));
    return iVar1;
  }
  return -0x16;
}
