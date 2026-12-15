// 功能：核对非易失存储块描述和请求状态，处理不相容的记录并报告出错位置。
// 名称：FUN_08031de8
// 地址：0x8031de8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1 FUN_08031de8(char *param_1,undefined1 *param_2)

{
  undefined1 uVar1;

  if (*param_1 == '\x01') {
    if (param_2[0x14] == '\x01') {
      if (param_1[0x15] != '\x02') {
        FUN_080206f0(3,&DAT_08055bfc,
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/NvM/NvM.c"
                     ,0x2c9,"Error Occure in %d",0x2c9);
      }
      param_2[2] = param_2[2] == '\0';
      *param_2 = 0;
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
    param_2[0x14] = param_2[0x14] + '\x01';
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
