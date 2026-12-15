// 功能：释放设备全部 devres 资源：关中断取设备 devres 链表头并调用 release_nodes 批量释放。
// 名称：devres_release_all
// 地址：0xc0587a44
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 devres_release_all(int param_1)

{
  undefined4 uVar1;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;

  if (*(int *)(param_1 + 0x108) == 0) {
    warn_slowpath_null("drivers/base/devres.c",0x201);
    return 0xffffffed;
  }
  disableIRQinterrupts();
  uVar1 = release_nodes(param_1,*(undefined4 *)(param_1 + 0x108),param_1 + 0x108,
                        (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) <<
                        0x1b);
  return uVar1;
}
