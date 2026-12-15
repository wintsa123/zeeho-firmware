// 功能：检查 RTC 就绪状态和输入记录，校验日期时间后将数值转换成 BCD 格式。
// 名称：FUN_08036254
// 地址：0x8036254
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08036254(undefined1 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_1 == (undefined1 *)0x0) {
    return 0x11;
  }
  if (DAT_200078b4 < 5) {
    uVar3 = 0x11;
  }
  else {
    iVar2 = FUN_08036164();
    if (iVar2 == 1) {
      uVar1 = FUN_08036130(*param_1);
      *param_1 = uVar1;
      uVar1 = FUN_08036130(param_1[1]);
      param_1[1] = uVar1;
      uVar1 = FUN_08036130(param_1[2]);
      param_1[2] = uVar1;
      uVar1 = FUN_08036130(param_1[4]);
      param_1[4] = uVar1;
      uVar1 = FUN_08036130(param_1[5]);
      param_1[5] = uVar1;
      uVar1 = FUN_08036130(param_1[6]);
      param_1[6] = uVar1;
      switch(param_1[3]) {
      case 1:
        uVar1 = 2;
        break;
      case 2:
        uVar1 = 4;
        break;
      case 3:
        uVar1 = 8;
        break;
      case 4:
        uVar1 = 0x10;
        break;
      case 5:
        uVar1 = 0x20;
        break;
      case 6:
        uVar1 = 0x40;
        break;
      case 7:
        uVar1 = 1;
        break;
      default:
        uVar1 = 1;
      }
      param_1[3] = uVar1;
      uVar3 = FUN_0803c7b0(0,100,0x10,param_1,7,1);
    }
    else {
      uVar3 = 0xf;
    }
  }
  return uVar3;
}
