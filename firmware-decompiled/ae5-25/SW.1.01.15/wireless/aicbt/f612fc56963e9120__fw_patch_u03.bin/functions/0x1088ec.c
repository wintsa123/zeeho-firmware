// 功能：按低功耗链路管理命令选择处理分支，从 0x200a 起分派，检查扫描、广播相关的运行标志并记录 opllm。
// 名称：entry_001088ec
// 地址：0x1088ec
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

undefined4 entry_001088ec(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  char cVar3;

  switch(param_4 - 0x200aU & 0xffff) {
  case 0:
    cVar3 = '\0';
    if (DAT_0010e518 == '\0') break;
    uVar2 = FUN_001084c4(param_2,0x200a);
LAB_00108966:
    func_0x000841f0("opllm:%x\n",param_4);
    if (param_4 != 0x203b) {
      return uVar2;
    }
    cVar3 = '\0';
    goto LAB_00108976;
  default:
    cVar3 = '\0';
    break;
  case 3:
    func_0x000800f0(0x16a805,0xff,5);
    cVar3 = DAT_0016a8c2;
    DAT_0016a809 = DAT_0016a809 & 0x1f;
    if (DAT_0016a8c2 != '\0') {
      DAT_0016a8c2 = '\0';
    }
    break;
  case 0x13:
  case 0x14:
  case 0x29:
  case 0x2a:
    FUN_001017a4(2);
    DAT_0016a530 = 0;
    DAT_0016a570 = 0;
    DAT_0016a5b0 = 0;
    DAT_0016a5f0 = 0;
    DAT_0016a630 = 0;
    cVar3 = '\0';
    break;
  case 0x15:
    FUN_001017a4(1);
    DAT_0016a530 = 0x11;
    DAT_0016a570 = 0x11;
    DAT_0016a5b0 = 0x11;
    DAT_0016a5f0 = 0x11;
    DAT_0016a630 = 0x11;
    cVar3 = '\0';
    break;
  case 0x2f:
    cVar3 = '\0';
    if (DAT_0010e518 != '\0') {
      func_0x000bb49c(0x2039,0);
      uVar2 = 0;
      goto LAB_00108966;
    }
    break;
  case 0x31:
    DAT_0016a959 = 0;
    cVar3 = '\0';
    break;
  case 0x39:
    if (*(char *)(param_2 + 1) == '\x02') {
      *(undefined1 *)(param_2 + 1) = 0;
    }
    func_0x000800f0(0x16a805,0xff,5);
    DAT_0016a809 = DAT_0016a809 & 0x1f;
    uVar1 = (ushort)DAT_0010e09a;
    *(ushort *)(param_2 + 0xe) = uVar1;
    *(ushort *)(param_2 + 0x10) = uVar1;
    *(undefined2 *)(param_2 + 0xc) = 0x12;
    if ((int)((uint)*(byte *)(param_2 + 9) << 0x1e) < 0) {
      *(byte *)(param_2 + 9) = *(byte *)(param_2 + 9) & 0xfd;
      *(undefined2 *)(param_2 + 0x1c) = 0x12;
      *(short *)(param_2 + 0x1a) = *(short *)(param_2 + 0x1a) << 2;
    }
    cVar3 = '\0';
    if ((int)((uint)*(byte *)(param_2 + 9) << 0x1d) < 0) {
      *(undefined2 *)(param_2 + 0x2c) = 0x12;
      *(short *)(param_2 + 0x2a) = *(short *)(param_2 + 0x2a) << 1;
    }
  }
  uVar2 = (*(code *)&SUB_000bc914)(param_1,param_2,param_3,param_4);
  func_0x000841f0("opllm:%x\n",param_4);
  if (param_4 == 0x203b) {
LAB_00108976:
    DAT_0016a959 = 0;
  }
  if (cVar3 != '\0') {
    DAT_0016a8c2 = '\x01';
  }
  return uVar2;
}
