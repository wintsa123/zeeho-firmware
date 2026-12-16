// 功能：为请求队列初始化 I/O 调度器：清空调度器链表与计数，按指定名称或默认策略选择（默认 deadline，加载失败再回退），调用调度器 init 回调进行实例化，失败释放模块并返回错误。
// 名称：elevator_init
// 地址：0xc0518e70
// 组件：Linux
// 反编译器：Ghidra 12.2

int elevator_init(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 uVar3;
  undefined4 extraout_r3;

  if (*(int *)(param_1 + 0xc) != 0) {
    return 0;
  }
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  if (param_2 == 0) {
    uVar3 = 0;
    if (DAT_c0847ae4 != '\0') {
      iVar1 = elevator_get(&DAT_c0847ae4);
      if (iVar1 != 0) goto LAB_c0518e9c;
      printk(&DAT_c0760150,&DAT_c0847ae4);
      uVar3 = extraout_r3;
      param_3 = extraout_r2;
    }
    iVar1 = elevator_get("deadline",0,param_3,uVar3,param_4);
    if (iVar1 == 0) {
      printk(&DAT_c076017c);
      iVar1 = elevator_get(&DAT_c0753494,0);
    }
  }
  else {
    iVar1 = elevator_get(param_2,1,param_3,0,param_4);
    if (iVar1 == 0) {
      return -0x16;
    }
  }
LAB_c0518e9c:
  iVar2 = (**(code **)(iVar1 + 0x4c))(param_1,iVar1);
  if (iVar2 == 0) {
    return 0;
  }
  module_put(*(undefined4 *)(iVar1 + 0x74));
  return iVar2;
}
