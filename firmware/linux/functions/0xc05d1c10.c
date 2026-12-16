// 功能：configfs 复合设备解绑：把 composite_dev 标记为已解绑，释放全局字符串缓冲，清空配置函数并清理 ep0/OS 资源，重置端点自动配置并解除 gadget 关联。
// 名称：configfs_composite_unbind
// 地址：0xc05d1c10
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void configfs_composite_unbind(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;

  puVar1 = *(undefined4 **)(param_1 + 0x84);
  disableIRQinterrupts();
  *(undefined1 *)(puVar1 + 0x1c) = 1;
  kfree(_DAT_c084a6f8,param_2,1,
        (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b);
  _DAT_c084a6f8 = 0;
  purge_configs_funcs(puVar1 + -0x95);
  composite_dev_cleanup(puVar1);
  usb_ep_autoconfig_reset(*puVar1);
  disableIRQinterrupts();
  *puVar1 = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  return;
}
