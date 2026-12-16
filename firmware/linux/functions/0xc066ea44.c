// 功能：套接字级设置拥塞控制算法：检查权限后按名查找/加载 ca，替换时先清理旧算法并清零私有区，再初始化新算法并更新 ops。
// 名称：tcp_set_congestion_control
// 地址：0xc066ea44
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
tcp_set_congestion_control(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r2;

  if (*(char *)(param_1 + 0x2d4) < '\0') {
    return 0xffffffff;
  }
  iVar1 = __tcp_ca_find_autoload(param_2);
  if (*(int *)(param_1 + 0x2c8) == iVar1) {
    uVar2 = 0;
    *(byte *)(param_1 + 0x2d4) = *(byte *)(param_1 + 0x2d4) | 0x40;
  }
  else {
    uVar2 = 0xfffffffe;
    if (iVar1 != 0) {
      if ((*(int *)(iVar1 + 0xc) << 0x1f < 0) ||
         (iVar3 = ns_capable(DAT_c082e2f8,0xc,extraout_r2,&DAT_c082e2c8,param_4), iVar3 != 0)) {
        iVar3 = try_module_get(*(undefined4 *)(iVar1 + 0x54));
        if (iVar3 == 0) {
          uVar2 = 0xfffffff0;
        }
        else {
          tcp_cleanup_congestion_control(param_1);
          *(int *)(param_1 + 0x2c8) = iVar1;
          *(byte *)(param_1 + 0x2d4) = *(byte *)(param_1 + 0x2d4) | 0x40;
          __memzero(param_1 + 0x308,0x58);
          if (*(char *)(param_1 + 0x12) == '\a') {
            uVar2 = 0;
          }
          else {
            tcp_init_congestion_control(param_1);
            uVar2 = 0;
          }
        }
      }
      else {
        uVar2 = 0xffffffff;
      }
    }
  }
  return uVar2;
}
