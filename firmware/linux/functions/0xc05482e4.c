// 功能：申请并独占（hog）一条 GPIO：取 desc->chip，调用 gpiochip_request_own_desc(chip, offset, name) 申请；成功后调用 gpiod_configure_flags_constprop_0(desc, flags, val) 配置方向与电气属性，配置成功置位 desc 的 hog 标志 0x800 并以 printk 打印引脚名与 input 或 output/high、output/low 状态；申请或配置失败则 printk 错误码并 __gpiod_free 释放，返回错误码。
// 名称：gpiod_hog
// 地址：0xc05482e4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint gpiod_hog(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 *puVar6;

  iVar2 = *param_1;
  puVar6 = (undefined4 *)0x0;
  if (param_1 != (int *)0x0) {
    if (iVar2 == 0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = *(undefined4 **)(iVar2 + 0x184);
    }
  }
  uVar4 = (int)param_1 - *(int *)(iVar2 + 0x188);
  uVar1 = gpiochip_request_own_desc(puVar6,(uVar4 & 0xfffff) >> 4,param_2);
  iVar2 = (int)uVar4 >> 4;
  if (uVar1 < 0xfffff001) {
    uVar1 = gpiod_configure_flags_constprop_0(param_1,param_3,param_4);
    if ((int)uVar1 < 0) {
      printk(&DAT_c0762b20,param_2,*puVar6,iVar2,uVar1);
      if (param_1 != (int *)0x0) {
        __gpiod_free(param_1);
      }
    }
    else {
      disableIRQinterrupts();
      param_1[1] = param_1[1] | 0x800;
      if ((int)(param_4 << 0x1e) < 0) {
        pcVar3 = "output";
        pcVar5 = "/high";
        if ((param_4 & 4) == 0) {
          pcVar5 = "/low";
        }
      }
      else {
        pcVar3 = "input";
        pcVar5 = "";
      }
      uVar1 = 0;
      printk(&DAT_c0762b58,
             *(int *)(*param_1 + 0x18c) + ((int)param_1 - *(int *)(*param_1 + 0x188) >> 4),param_2,
             pcVar3,pcVar5);
    }
  }
  else {
    printk(&DAT_c0762ae4,param_2,*puVar6,iVar2,uVar1);
  }
  return uVar1;
}
