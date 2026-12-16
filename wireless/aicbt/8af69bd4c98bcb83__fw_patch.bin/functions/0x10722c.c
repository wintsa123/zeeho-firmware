// 功能：分派低功耗链路管理命令，处理 0x2043 等操作码的参数及缓存位图，再记录 opllm 诊断。
// 名称：entry_0010722c
// 地址：0x10722c
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

undefined4 entry_0010722c(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;

  if (0x2034 < param_4) {
    if (param_4 == 0x2043) {
      if (*(char *)(param_2 + 1) == '\x02') {
        *(undefined1 *)(param_2 + 1) = 0;
      }
      func_0x000800f0(0x16a7f9,0xff,5);
      DAT_0016a7fd = DAT_0016a7fd & 0x1f;
    }
    goto LAB_00107278;
  }
  if (param_4 < 0x2033) {
    if (0x201e < param_4) {
      if (param_4 == 0x201f) {
        FUN_0010164c(1);
        DAT_0016a524 = 0x11;
        DAT_0016a564 = 0x11;
        DAT_0016a5a4 = 0x11;
        DAT_0016a5e4 = 0x11;
        DAT_0016a624 = 0x11;
      }
      goto LAB_00107278;
    }
    if (param_4 < 0x201d) goto LAB_00107278;
  }
  FUN_0010164c(2);
  DAT_0016a524 = 0;
  DAT_0016a564 = 0;
  DAT_0016a5a4 = 0;
  DAT_0016a5e4 = 0;
  DAT_0016a624 = 0;
LAB_00107278:
  uVar1 = (*(code *)&SUB_000bc62c)(param_1,param_2,param_3,param_4);
  func_0x000841b0("opllm:%x\n",param_4);
  return uVar1;
}
