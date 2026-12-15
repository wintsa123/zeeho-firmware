// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d31168，使用字符串 "assertion failed: encControl != NULL"，并访问全局量 LAB_ram_02d38e2e，根据条件分支处理。
// 名称：FUN_ram_02d38d80
// 地址：0x2d38d80
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d38d80(int *param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  if (param_1 == (int *)0x0) {
    pcVar1 = "assertion failed: encControl != NULL";
    uVar3 = 0x29;
  }
  else {
    iVar2 = param_1[2];
    if (((((iVar2 == 8000) || (iVar2 == 12000)) || (iVar2 == 16000)) ||
        (((iVar2 == 24000 || (iVar2 == 32000)) || ((iVar2 == 0xac44 || (iVar2 == 48000)))))) &&
       ((((iVar2 = param_1[5], iVar2 == 8000 || (iVar2 == 12000)) || (iVar2 == 16000)) &&
        (((((iVar4 = param_1[3], iVar4 == 8000 || (iVar4 == 12000)) || (iVar4 == 16000)) &&
          (((iVar5 = param_1[4], iVar5 == 8000 || (iVar5 == 12000)) || (iVar5 == 16000)))) &&
         ((iVar5 <= iVar2 && (iVar2 <= iVar4)))))))) goto LAB_ram_02d38e2e;
    pcVar1 = "assertion failed: 0";
    uVar3 = 0x3e;
  }
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            while( true ) {
              while( true ) {
                while( true ) {
                  while( true ) {
                    param_1 = (int *)FUN_ram_02d31168(pcVar1,"silk/check_control_input.c",uVar3);
LAB_ram_02d38e2e:
                    iVar2 = param_1[6];
                    if ((((iVar2 == 10) || (iVar2 == 0x14)) || (iVar2 == 0x28)) || (iVar2 == 0x3c))
                    break;
                    pcVar1 = "assertion failed: 0";
                    uVar3 = 0x45;
                  }
                  if ((uint)param_1[8] < 0x65) break;
                  pcVar1 = "assertion failed: 0";
                  uVar3 = 0x49;
                }
                if ((uint)param_1[0xc] < 2) break;
                pcVar1 = "assertion failed: 0";
                uVar3 = 0x4d;
              }
              if ((uint)param_1[0xd] < 2) break;
              pcVar1 = "assertion failed: 0";
              uVar3 = 0x51;
            }
            if ((uint)param_1[10] < 2) break;
            pcVar1 = "assertion failed: 0";
            uVar3 = 0x55;
          }
          if (*param_1 - 1U < 2) break;
          pcVar1 = "assertion failed: 0";
          uVar3 = 0x59;
        }
        if (param_1[1] - 1U < 2) break;
        pcVar1 = "assertion failed: 0";
        uVar3 = 0x5d;
      }
      if (param_1[1] <= *param_1) break;
      pcVar1 = "assertion failed: 0";
      uVar3 = 0x61;
    }
    if ((uint)param_1[9] < 0xb) break;
    pcVar1 = "assertion failed: 0";
    uVar3 = 0x65;
  }
  return 0;
}
