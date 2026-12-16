// 功能：汇总电源请求字 0x2000e508 的位 1 至 7，任一请求有效即返回假，全部空闲才返回真。
// 名称：FUN_0803fa14
// 地址：0x803fa14
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

byte FUN_0803fa14(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  bool bVar2;

  iVar1 = FUN_0802031c(&DAT_2000e508,2,param_3,param_4,param_4);
  if (iVar1 == 0) {
    iVar1 = FUN_0802031c(&DAT_2000e508,3);
    if (iVar1 == 0) {
      iVar1 = FUN_0802031c(&DAT_2000e508,4);
      if (iVar1 == 0) {
        iVar1 = FUN_0802031c(&DAT_2000e508,5);
        if (iVar1 == 0) {
          iVar1 = FUN_0802031c(&DAT_2000e508,6);
          if (iVar1 == 0) {
            iVar1 = FUN_0802031c(&DAT_2000e508,7);
            if (iVar1 == 0) {
              iVar1 = FUN_0802031c(&DAT_2000e508,1);
              bVar2 = iVar1 != 0;
            }
            else {
              bVar2 = true;
            }
          }
          else {
            bVar2 = true;
          }
        }
        else {
          bVar2 = true;
        }
      }
      else {
        bVar2 = true;
      }
    }
    else {
      bVar2 = true;
    }
  }
  else {
    bVar2 = true;
  }
  return bVar2 ^ 1;
}
