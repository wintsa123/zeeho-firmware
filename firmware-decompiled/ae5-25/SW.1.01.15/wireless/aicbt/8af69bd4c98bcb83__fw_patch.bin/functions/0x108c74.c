// 功能：检查连接对象 +0x3c，状态 2 时查询额外参数并按两倍加 300 换算，更新后续等待字段。
// 名称：FUN_00108c74
// 地址：0x108c74
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

void FUN_00108c74(uint param_1)

{
  int iVar1;
  undefined2 local_12 [3];

  if (*(char *)(*(int *)(&DAT_0016a258 + (param_1 >> 8) * 4) + 0x3c) == '\x02') {
    func_0x00093d18(param_1 >> 8,local_12,0);
    iVar1 = func_0x00084270(local_12[0]);
    iVar1 = iVar1 * 2 + 300;
  }
  else {
    iVar1 = 300;
  }
  func_0x00081e18(0x605,param_1,iVar1);
  return;
}
