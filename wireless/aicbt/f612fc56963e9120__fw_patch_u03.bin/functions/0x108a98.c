// 功能：分派链路控制命令。0x080d 路径直接应答，0x2013 连接更新路径将延迟参数限制到 0x10，其他请求回退到原处理函数。
// 名称：entry_00108a98
// 地址：0x108a98
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

undefined4 entry_00108a98(undefined4 param_1,undefined2 *param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  undefined4 uVar2;

  if (param_4 == 0x80d) {
    FUN_00107f04(0x80d,0,*param_2);
    uVar2 = 0;
  }
  else {
    if (param_4 == 0x2013) {
      if (0x10 < (ushort)param_2[3]) {
        param_2[3] = 0x10;
      }
      if ((ushort)param_2[1] <= (ushort)DAT_0010e09a) {
        uVar1 = (ushort)DAT_0010e09a;
        param_2[1] = uVar1;
        param_2[2] = uVar1;
      }
      func_0x000841f0("UP:%x,%x,%x,%x\n",param_2[1],param_2[2],param_2[3],param_2[4]);
    }
    uVar2 = (*(code *)&SUB_000c1c08)(param_1,param_2,param_3,param_4);
  }
  func_0x000841f0("opllc:%x\n",param_4);
  return uVar2;
}
