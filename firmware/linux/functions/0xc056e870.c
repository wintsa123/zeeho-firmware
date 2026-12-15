// 功能：图形驱动系统接口把毫秒延时换算为节拍并安排延迟工作。
// 名称：gckOS_StartTimer
// 地址：0xc056e870
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_StartTimer(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (param_2 == 0 || param_3 == 0) {
    return 0xffffffff;
  }
  uVar2 = *(undefined4 *)(param_1 + 0x44);
  uVar1 = __msecs_to_jiffies(param_3);
  mod_delayed_work_on(1,uVar2,param_2,uVar1);
  return 0;
}
