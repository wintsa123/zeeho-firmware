// 功能：限制读取长度不超过 32 字节，提交非易失存储块读取请求，轮询完成后复制到输出区，超时记录失败。
// 名称：FUN_08019060
// 地址：0x8019060
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08019060(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  if (0x20 < param_3) {
    return 1;
  }
  FUN_080202a2(0x20000f80,0,0x20);
  iVar1 = FUN_08032b40(6,param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_0803e584();
    iVar2 = FUN_080324a8(param_1,0x20000f80);
    if (iVar2 == 0) {
      FUN_08032a50(6,param_1);
    }
    if (param_4 == 0) {
      uVar3 = 0;
    }
    else {
      do {
        iVar2 = FUN_08032b40(6,param_1);
        if (iVar2 == 0) {
          FUN_0802028c(param_2,0x20000f80,param_3);
          return 0;
        }
        FUN_0803b908(5);
        iVar2 = FUN_0803e584();
        uVar3 = iVar2 - iVar1;
      } while (uVar3 < param_4);
    }
    FUN_080206f0(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/storage/OSAL_Nv.c"
                 ,0x84,"block_ID =%d fail!delta Time = %d",param_1,uVar3);
  }
  return 1;
}
