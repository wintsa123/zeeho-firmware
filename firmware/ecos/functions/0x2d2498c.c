// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d1acd0、FUN_ram_02e6869e、FUN_ram_02d24600、FUN_ram_02d24846，使用字符串 "IPCWaitSem"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d2498c
// 地址：0x2d2498c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2498c(void)

{
  code *pcVar1;
  int iVar2;
  int unaff_gp;
  undefined4 local_60 [2];
  undefined2 local_56;

  iVar2 = *(int *)(unaff_gp + -0x2b1c);
  *(undefined4 *)(iVar2 + 0xa10) = 0;
  iVar2 = FUN_ram_02d1acd0("IPCWaitSem",0x21,0,iVar2 + 0xa18);
  if (iVar2 != 0) {
    FUN_ram_02e6869e("[ipc]:error %s Init wait fail:%d\n","rpc_res_thread",iVar2);
    return;
  }
  do {
    do {
      iVar2 = FUN_ram_02d24600(*(int *)(unaff_gp + -0x2b1c) + 8,local_60);
    } while (iVar2 != 0);
    if ((local_56._1_1_ & 0x60) == 0x60) {
      pcVar1 = *(code **)(unaff_gp + -0x2b40 + (local_56 & 0xfff) * 4);
      if (pcVar1 != (code *)0x0) {
        (*pcVar1)(local_56 & 0xfff,local_60[0]);
      }
    }
    else {
      FUN_ram_02d24846(local_60);
    }
  } while( true );
}
