// 功能：POSIX 时钟 getres 辅助：取得时钟描述符，调用 clock_getres 回调并回填分辨率 timespec。
// 名称：pc_clock_getres
// 地址：0xc044d6f0
// 组件：Linux
// 反编译器：Ghidra 12.2

int pc_clock_getres(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 auStack_20 [2];
  undefined4 uStack_18;

  iVar1 = get_clock_desc(param_1,&uStack_28);
  if (iVar1 == 0) {
    iVar1 = -0x5f;
    if (*(code **)(iStack_24 + 0xc) != (code *)0x0) {
      iVar1 = (**(code **)(iStack_24 + 0xc))(iStack_24,auStack_20);
      *param_2 = auStack_20[0];
      param_2[1] = uStack_18;
    }
    up_read(iStack_24 + 0x80);
    fput(uStack_28);
  }
  return iVar1;
}
