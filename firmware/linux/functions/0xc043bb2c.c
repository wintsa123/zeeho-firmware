// 功能：注册 PM QoS 请求：校验约束值范围，init_timer_key 初始化超时定时器，把请求加入结构并调用 pm_qos_update_target 生效。
// 名称：pm_qos_add_request
// 地址：0xc043bb2c
// 组件：Linux
// 反编译器：Ghidra 12.2

void pm_qos_add_request(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;

  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    *(int *)(param_1 + 0x14) = param_2;
    *(int *)(param_1 + 0x1c) = param_1 + 0x1c;
    *(undefined4 *)(param_1 + 0x18) = 0xffffffe0;
    *(int *)(param_1 + 0x20) = param_1 + 0x1c;
    *(undefined4 *)(param_1 + 0x24) = 0xc043bc25;
    init_timer_key(param_1 + 0x28,0x200000,0,0);
    puVar1 = *(undefined4 **)(&DAT_c06d0578 + param_2 * 4);
    *(undefined4 *)(param_1 + 0x34) = 0xc042c781;
    *(int *)(param_1 + 0x38) = param_1 + 0x18;
    pm_qos_update_target(*puVar1,param_1,0,param_3);
    return;
  }
  warn_slowpath_fmt("kernel/power/qos.c",0x1c5,&DAT_c074ebb4);
  return;
}
