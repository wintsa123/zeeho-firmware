// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d1acd0、FUN_ram_02e6869e、FUN_ram_02db3bdc、FUN_ram_02d10b6c、FUN_ram_02db74b0，使用字符串 "PlayRomTable Semaphore"，并访问全局量 LAB_ram_02db75f8，根据条件分支处理。
// 名称：FUN_ram_02db74e8
// 地址：0x2db74e8
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02db74e8(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int unaff_gp;

  if ((*(int *)(unaff_gp + -0xb28) == 0) &&
     (iVar1 = FUN_ram_02d1acd0("PlayRomTable Semaphore",1,0,unaff_gp + -0xb28), iVar1 != 0)) {
    FUN_ram_02e6869e("[%s], error = %d, line = %d\n","PE_PlayRomTable",0xfffffff4,0x169);
  }
  else {
    if ((*(int *)(unaff_gp + -0xb2c) != 0) ||
       (iVar1 = FUN_ram_02d1acd0("PlayRomTable Finished Semaphore",1,1,unaff_gp + -0xb2c),
       iVar1 == 0)) {
      *(undefined4 *)(unaff_gp + -0x1fd9c) = param_5;
      while( true ) {
        iVar1 = FUN_ram_02db3bdc(8,unaff_gp + -0xb24);
        if (iVar1 < 0) {
          FUN_ram_02e6869e("[%s], error = %d, line = %d\n","PE_PlayRomTable",iVar1,0x17e);
          return iVar1;
        }
        if (param_1 == 0) break;
        if (param_3 == 0 && param_4 == 0) goto LAB_ram_02db75f8;
        iVar1 = *(int *)(unaff_gp + -0xb24);
        *(int *)(iVar1 + 0x95c) = param_1;
        *(int *)(iVar1 + 0x960) = param_3;
        *(int *)(iVar1 + 0x964) = param_4;
        *(undefined4 *)(iVar1 + 0x588) = 0;
        *(undefined4 *)(iVar1 + 0x58c) = 0;
        *(int *)(iVar1 + 0x578) = param_3;
        *(int *)(iVar1 + 0x57c) = param_4;
        *(undefined ***)(iVar1 + 0x5b8) = &PTR_FUN_ram_02db2206_ram_02e9f400;
        *(code **)(iVar1 + 0x28) = FUN_ram_02db225c;
        FUN_ram_02d10b6c(iVar1 + 0x5cc,0,0x208);
        FUN_ram_02db74b0(iVar1,3);
        FUN_ram_02db7c94(*(undefined4 *)(unaff_gp + -0xb24),3,4,1);
        FUN_ram_02db7c94(*(undefined4 *)(unaff_gp + -0xb24),0,2,1);
        FUN_ram_02db7c94(*(undefined4 *)(unaff_gp + -0xb24),0,3,1);
        FUN_ram_02db7c94(*(undefined4 *)(unaff_gp + -0xb24),0,4,1);
        FUN_ram_02db7c94(*(undefined4 *)(unaff_gp + -0xb24),0,5,1);
        FUN_ram_02db7c94(*(undefined4 *)(unaff_gp + -0xb24),1,2,1);
        FUN_ram_02db7c94(*(undefined4 *)(unaff_gp + -0xb24),1,3,1);
        FUN_ram_02db7c94(*(undefined4 *)(unaff_gp + -0xb24),1,4,1);
        FUN_ram_02db7c94(*(undefined4 *)(unaff_gp + -0xb24),1,5,1);
        FUN_ram_02db7c94(*(undefined4 *)(unaff_gp + -0xb24),1,8,1);
        iVar1 = FUN_ram_02db9d48(*(undefined4 *)(unaff_gp + -0xb24));
        if (iVar1 < 0) {
          FUN_ram_02e6869e("[%s], error = %d, line = %d\n","PE_PlayRomTable",iVar1,0x1cd);
LAB_ram_02db776a:
          FUN_ram_02dbab7a(*(undefined4 *)(unaff_gp + -0xb24));
          FUN_ram_02db8b84(*(undefined4 *)(unaff_gp + -0xb24));
          FUN_ram_02db2ede(*(undefined4 *)(unaff_gp + -0xb24));
          *(undefined4 *)(unaff_gp + -0xb24) = 0;
          if (*(int *)(unaff_gp + -0xb28) != 0) {
            FUN_ram_02d1ad52();
            *(undefined4 *)(unaff_gp + -0xb28) = 0;
          }
          if (*(int *)(unaff_gp + -0xb2c) == 0) {
            return iVar1;
          }
          FUN_ram_02d1ad52();
          *(undefined4 *)(unaff_gp + -0xb2c) = 0;
          return iVar1;
        }
        iVar2 = FUN_ram_02db2476(*(undefined4 *)(unaff_gp + -0xb24),4);
        if ((iVar2 == 0) &&
           (iVar2 = FUN_ram_02db2476(*(undefined4 *)(unaff_gp + -0xb24),2), iVar2 == 0)) {
          FUN_ram_02e6869e("[%s], error = %d, line = %d\n","PE_PlayRomTable",0xfffffff7,0x1d4);
          iVar1 = -9;
          goto LAB_ram_02db776a;
        }
        FUN_ram_02db24a0(*(undefined4 *)(unaff_gp + -0xb24),1);
        FUN_ram_02d19abe(0);
        FUN_ram_02e4444a(1,0);
        FUN_ram_02db271a(*(undefined4 *)(unaff_gp + -0xb24));
        if (*(int *)(unaff_gp + -0xb28) != 0) {
          FUN_ram_02d1adfc(*(int *)(unaff_gp + -0xb28),0xffffffff);
        }
        if (*(int *)(unaff_gp + -0x1fd9c) != 1) {
          if (*(int *)(unaff_gp + -0xb28) != 0) {
            FUN_ram_02d1ad52();
            *(undefined4 *)(unaff_gp + -0xb28) = 0;
          }
          return iVar1;
        }
      }
      if (param_3 == 0 && param_4 == 0) {
        FUN_ram_02db2ede(*(undefined4 *)(unaff_gp + -0xb24));
        *(undefined4 *)(unaff_gp + -0xb24) = 0;
        FUN_ram_02e6869e("[%s], error = %d, line = %d\n","PE_PlayRomTable",0xfffffff3,400);
        if (*(int *)(unaff_gp + -0xb28) != 0) {
          FUN_ram_02d1ad52();
          *(undefined4 *)(unaff_gp + -0xb28) = 0;
        }
        goto LAB_ram_02db762e;
      }
LAB_ram_02db75f8:
      FUN_ram_02db2ede(*(undefined4 *)(unaff_gp + -0xb24));
      *(undefined4 *)(unaff_gp + -0xb24) = 0;
      FUN_ram_02e6869e("[%s], error = %d, line = %d\n","PE_PlayRomTable",0xfffffff3,0x1a2);
      if (*(int *)(unaff_gp + -0xb28) != 0) {
        FUN_ram_02d1ad52();
        *(undefined4 *)(unaff_gp + -0xb28) = 0;
      }
LAB_ram_02db762e:
      if (*(int *)(unaff_gp + -0xb2c) != 0) {
        FUN_ram_02d1ad52();
        *(undefined4 *)(unaff_gp + -0xb2c) = 0;
      }
      return -0xd;
    }
    FUN_ram_02e6869e("[%s], error = %d, line = %d\n","PE_PlayRomTable",0xfffffff4,0x173);
    FUN_ram_02d1ad52(*(undefined4 *)(unaff_gp + -0xb28));
  }
  return -0xc;
}
