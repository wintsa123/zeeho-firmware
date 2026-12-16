// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e3f846、FUN_ram_02e3667a、FUN_ram_02e36658、FUN_ram_02e42b8c，使用字符串 "[Disp][%s:%d] Invalid Main/Sub ID : %d "，并访问全局量 LAB_ram_02e444bc，根据条件分支处理。
// 名称：FUN_ram_02e4444a
// 地址：0x2e4444a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4444a(int param_1,int param_2)

{
  int iVar1;
  int local_34 [5];

  if ((param_2 != 0) && (param_2 != 1)) {
    FUN_ram_02e6869e("[Disp][%s:%d] Invalid Main/Sub ID : %d\n","MID_DISP_SetVideoSrcToDisp",0xa8e,
                     param_2);
    return 7;
  }
  FUN_ram_02e3f846(0);
  iVar1 = FUN_ram_02e3667a(param_2);
  if (iVar1 == 1) {
    if (param_1 != 0) {
      FUN_ram_02e36658();
LAB_ram_02e444bc:
      iVar1 = FUN_ram_02e42b8c(param_1,param_2);
      goto LAB_ram_02e444d4;
    }
    iVar1 = FUN_ram_02e36660();
    if (iVar1 == 1) {
      iVar1 = FUN_ram_02e42b8c(0,param_2);
      FUN_ram_02e36658(param_2,0);
      goto LAB_ram_02e444d4;
    }
  }
  else {
    iVar1 = FUN_ram_02e3667a(param_2);
    if ((iVar1 == 0) || (iVar1 = FUN_ram_02e3667a(param_2), iVar1 == 3)) goto LAB_ram_02e444bc;
  }
  iVar1 = 0;
LAB_ram_02e444d4:
  FUN_ram_02e3f884(0);
  if (iVar1 == 0) {
    FUN_ram_02e358ae(local_34);
    if ((param_2 == 1) && (local_34[0] == 0)) {
      if ((param_1 - 1U < 3) || (iVar1 = FUN_ram_02e3667a(1), iVar1 == 3)) {
        FUN_ram_02e37918(1,0,0);
        FUN_ram_02e40b06(1);
        FUN_ram_02e4133c(1);
        local_34[1] = 0;
        FUN_ram_02e36480(local_34 + 1);
        local_34[1] = 1;
        iVar1 = FUN_ram_02e36aa6(local_34 + 1,1);
        if (iVar1 != 0) {
          return 1;
        }
        iVar1 = FUN_ram_02d2787a(0x39,4);
        if (iVar1 != 0) {
          FUN_ram_02e6869e("Err: %s, %d\n","MID_DISP_SetVideoSrcToDisp",0xad0);
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
      }
      else {
        FUN_ram_02e37918(1,0,1);
        iVar1 = FUN_ram_02e40afa();
        if (iVar1 == 1) {
          iVar1 = FUN_ram_02d2787a(0x39,8);
          if (iVar1 != 0) {
            FUN_ram_02e6869e("Err: %s, %d\n","MID_DISP_SetVideoSrcToDisp",0xae9);
            do {
                    /* WARNING: Do nothing block with infinite loop */
            } while( true );
          }
          FUN_ram_02d1aff2(0x32);
          FUN_ram_02e40b06(0);
        }
        FUN_ram_02e4133c(0);
      }
    }
    return 0;
  }
  if (iVar1 == 4) {
    return 7;
  }
  if (iVar1 == 8) {
    return 8;
  }
  return 1;
}
