// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_ram_02e6ac52、FUN_ram_02d1110c，使用字符串 "%s:%d:error "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e6556c
// 地址：0x2e6556c
// 组件：eCos
// 反编译器：Ghidra 12.2

ulonglong FUN_ram_02e6556c(undefined4 param_1,int param_2,uint param_3,int param_4,int param_5,
                          int param_6)

{
  ulonglong uVar1;
  undefined8 uVar2;
  longlong lVar3;
  ulonglong uVar4;

  if (((param_2 < 0) || (param_4 < 0)) || ((param_6 < 1 && ((param_6 != 0 || (param_5 == 0)))))) {
    FUN_ram_02e6ac52("%s:%d:error\n","rsa_modExp",10);
    return 0;
  }
  uVar4 = 1;
  if (param_3 != 0 || param_4 != 0) {
    uVar1 = FUN_ram_02d1110c(param_1,param_2,param_5,param_6);
    if ((param_3 != 1) || (uVar4 = uVar1, param_4 != 0)) {
      if ((param_3 & 1) == 0) {
        lVar3 = (uVar1 & 0xffffffff) * (uVar1 & 0xffffffff);
        uVar2 = FUN_ram_02d1110c((int)lVar3,
                                 (int)((ulonglong)lVar3 >> 0x20) +
                                 (int)(uVar1 >> 0x20) * (int)uVar1 * 2,param_5,param_6);
        uVar2 = FUN_ram_02e6556c(uVar2,param_4 << 0x1f | param_3 >> 1,param_4 >> 1,param_5,param_6);
        uVar4 = FUN_ram_02d1110c(uVar2,param_5,param_6);
      }
      else {
        uVar4 = 0;
        if ((param_3 & 1) == 1) {
          lVar3 = FUN_ram_02e6556c(uVar1,param_3 - 1,param_4 + -1 + (uint)(param_3 - 1 < param_3),
                                   param_5,param_6);
          uVar4 = FUN_ram_02d1110c(uVar1 * lVar3,param_5,param_6);
        }
      }
    }
  }
  return uVar4;
}
