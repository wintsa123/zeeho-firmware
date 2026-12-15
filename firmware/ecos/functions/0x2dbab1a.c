// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da16ae、FUN_ram_02da16a0、FUN_ram_02e6869e、FUN_ram_02ddc03a、FUN_ram_02ddc048，使用字符串 "[PE FILE] Err !!! set playback mode error !!!…"，并访问全局量 LAB_ram_02dbab58，根据条件分支处理。
// 名称：FUN_ram_02dbab1a
// 地址：0x2dbab1a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dbab1a(int param_1,uint param_2)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  FUN_ram_02da16ae();
  if (param_2 == 0xb) {
LAB_ram_02dbab58:
    *(char *)(param_1 + 0x82e) = (char)param_2;
    return 0;
  }
  if (param_2 < 0xc) {
    if ((param_2 == 3) || (param_2 == 9)) goto LAB_ram_02dbab58;
  }
  else {
    if (param_2 == 0x1f) {
      *(undefined1 *)(param_1 + 0x82e) = 0x3f;
      return 0;
    }
    if (param_2 == 0x41) {
      *(undefined1 *)(param_1 + 0x82e) = 0x41;
      FUN_ram_02da16a0();
      return 0;
    }
  }
  FUN_ram_02e6869e("[PE FILE] Err !!! set playback mode error !!!\n");
  FUN_ram_02ddc03a(0);
  FUN_ram_02ddc048();
  return 0xffffffff;
}
