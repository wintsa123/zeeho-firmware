// 功能：若尚无待更新请求且测试类型允许，复制相应参数并把 +2 标记置 1。重复请求或类型 3 返回 0xc。
// 名称：FUN_00100484
// 地址：0x100484
// 组件：fw_patch_test.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_00100484(undefined4 param_1)

{
  char *pcVar1;
  undefined1 uVar2;

  pcVar1 = DAT_0010274c;
  if (DAT_0010274c[2] == '\0') {
    if (*DAT_0010274c == '\x03') {
      uVar2 = 0xc;
    }
    else {
      if (DAT_0010274c[1] == '\0') {
        func_0x000d8af0(*(undefined4 *)(DAT_0010274c + 0xc),param_1,0xe);
      }
      else if (DAT_0010274c[1] == '\x01') {
        func_0x000d8af0(*(undefined4 *)(DAT_0010274c + 0xc),param_1,0xe);
      }
      else {
        (*_DAT_00161990)(0,0,0);
      }
      pcVar1[2] = '\x01';
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0xc;
  }
  return uVar2;
}
