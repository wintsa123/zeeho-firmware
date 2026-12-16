// 功能：sysfs state 写回调：把写入的状态名与 scsi_device_state 名称表逐项比较（要求以换行结尾），找到可设置状态后调用 scsi_device_set_state 切换状态。
// 名称：store_state_field
// 地址：0xc059dadc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 store_state_field(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  size_t __n;
  int iVar2;
  char *__s1;

  __s1 = "created";
  iVar2 = 0;
  __n = 7;
  while ((iVar1 = strncmp(__s1,param_3,__n), iVar1 != 0 || (param_3[__n] != '\n'))) {
    iVar2 = iVar2 + 1;
    if (iVar2 == 9) {
      return 0xffffffea;
    }
    __s1 = *(char **)(&UNK_c06ef05c + iVar2 * 8);
    __n = strlen(__s1);
  }
  if (((&DAT_c06ef058)[iVar2 * 2] == 0) ||
     (iVar2 = scsi_device_set_state(param_1 + -0xe8), iVar2 != 0)) {
    return 0xffffffea;
  }
  return param_4;
}
