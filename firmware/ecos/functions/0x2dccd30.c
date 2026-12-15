// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02e6869e、FUN_ram_02dca4ec、FUN_ram_02d10b6c、FUN_ram_02dca52a、FUN_ram_02e6c0e8，使用字符串 "[ES][Err][%s:%d]%s"，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_ram_02dccd30
// 地址：0x2dccd30
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dccd30(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (param_1 == (undefined4 *)0x0) {
    FUN_ram_02e6869e("[ES][Err][%s:%d]%s","EIPC_HandlerIPCPE_ES",0x3e,
                     "\n\n\n\nDEC Linux -> eCOS IPC Arg is Null Ptr !\n");
    return 1;
  }
  switch(*param_1) {
  case 0x1001:
    uVar1 = FUN_ram_02dca4ec();
    break;
  case 0x1002:
    FUN_ram_02d10b6c(param_1 + 4,0,0x20);
    uVar1 = FUN_ram_02dca52a();
    FUN_ram_02e6c0e8(param_1 + 4,uVar1);
    param_1[1] = 0;
    return 0;
  case 0x1003:
    uVar1 = FUN_ram_02d19e24(param_1[4]);
    param_1[4] = uVar1;
    uVar1 = FUN_ram_02dca554(param_1 + 4,param_1 + 2);
    break;
  case 0x1004:
    uVar1 = FUN_ram_02dcb368(param_1[2],param_1 + 4,param_1 + 0x10);
    break;
  case 0x1005:
    uVar1 = FUN_ram_02dcb9cc(param_1[2]);
    break;
  case 0x1006:
    uVar1 = FUN_ram_02dcba0a(param_1[2]);
    break;
  default:
    param_1[1] = 0xff;
    return 1;
  case 0x1008:
    uVar1 = FUN_ram_02dcba48(param_1[2],param_2,param_1[4],param_1[5]);
    break;
  case 0x1009:
    uVar1 = FUN_ram_02dcbb6c(param_1[2],param_1[4],param_1[5],param_1[6],param_1[7]);
    break;
  case 0x100a:
    uVar1 = FUN_ram_02dcbc0e(param_1[2],param_1 + 4,param_1 + 0x10);
    break;
  case 0x100b:
    uVar1 = FUN_ram_02dcbe9e(param_1[2],0);
    break;
  case 0x100c:
    uVar1 = FUN_ram_02dcbef2(param_1[2],param_1 + 4,param_1 + 0x10);
    break;
  case 0x100d:
    uVar1 = FUN_ram_02dcc15e(param_1[2],*(undefined2 *)(param_1 + 4));
    break;
  case 0x100e:
    uVar1 = FUN_ram_02dcc1b8(param_1[2]);
    break;
  case 0x100f:
    uVar1 = FUN_ram_02dcc218(param_1[2],*(undefined1 *)(param_1 + 4));
    break;
  case 0x1010:
    uVar1 = FUN_ram_02dcc226(param_1[2]);
    break;
  case 0x1012:
    uVar1 = FUN_ram_02dcc30a();
  }
  param_1[1] = uVar1;
  return 0;
}
