// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e5e2d4、FUN_ram_02e5cf44、FUN_ram_02d1adb8、FUN_ram_02e6869e，使用字符串 "[%s]%s:w:"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e4c7b2
// 地址：0x2e4c7b2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4c7b2(uint param_1)

{
  int unaff_gp;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined2 local_14;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  if (param_1 < 0xb) {
    local_28 = 0x20001;
    uStack_24 = 0x80004;
    uStack_20 = 0x200010;
    uStack_1c = 0x820041;
    uStack_18 = 0x2070104;
    local_14 = 0x40c;
    FUN_ram_02e5e2d4(0xa3,*(undefined2 *)((int)&local_28 + param_1 * 2));
    FUN_ram_02e5cf44(5,2,0,0);
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
    return 0;
  }
  FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_Aec_Duplex");
  FUN_ram_02e6869e("wrong pf gain limit index:%d\n",param_1);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0xfffffffa;
}
