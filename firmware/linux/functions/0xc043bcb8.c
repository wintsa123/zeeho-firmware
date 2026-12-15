// 功能：从用户空间写入 PM QoS 值：kstrtoint_from_user 解析后更新请求（或带超时请求），失败清理缓冲返回错误。
// 名称：pm_qos_power_write
// 地址：0xc043bcb8
// 组件：Linux
// 反编译器：Ghidra 12.2

int pm_qos_power_write(int param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined1 auStack_18 [4];
  undefined4 uStack_14;

  if (param_3 == 4) {
    puVar2 = &uStack_14;
    uVar3 = *(uint *)(((uint)auStack_18 & 0xffffe000) + 8);
    if (param_2 < 0xfffffffc && param_2 + 4 <= uVar3) {
      uVar3 = 0;
    }
    iVar1 = 4;
    if (uVar3 == 0) {
      iVar1 = arm_copy_from_user(puVar2);
      if (iVar1 == 0) goto LAB_c043bce6;
      puVar2 = (undefined4 *)(auStack_18 + (8 - iVar1));
    }
    __memzero(puVar2,iVar1);
    param_3 = -0xe;
  }
  else {
    iVar1 = kstrtoint_from_user(param_2,param_3,0x10,&uStack_14);
    if (iVar1 != 0) {
      return iVar1;
    }
LAB_c043bce6:
    pm_qos_update_request(*(undefined4 *)(param_1 + 0x78),uStack_14);
  }
  return param_3;
}
