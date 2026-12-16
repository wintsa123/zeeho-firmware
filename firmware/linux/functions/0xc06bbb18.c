// 功能：提取IPv6出站头信息：按dontfrag与错误处理调用xfrm6_extract_header填充xfrm字段。
// 名称：xfrm6_extract_output
// 地址：0xc06bbb18
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
xfrm6_extract_output(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;

  uVar4 = *(uint *)(param_2 + 0x48) & 0xfffffffe;
  uVar5 = (**(code **)(*(int *)(uVar4 + 0x10) + 0x14))(uVar4);
  uVar2 = (uint)uVar5;
  uVar3 = (uint)((ulonglong)uVar5 >> 0x20);
  if (-1 < (int)((uint)*(byte *)(param_2 + 100) << 0x1c)) {
    if ((int)uVar2 < 0x500) {
      uVar2 = 0x500;
    }
    uVar3 = uVar2;
    if (uVar2 < *(uint *)(param_2 + 0x54)) {
      uVar1 = *(undefined4 *)(uVar4 + 0xc);
      *(undefined2 *)(param_2 + 0x94) = 0xdd86;
      *(undefined4 *)(param_2 + 0x14) = uVar1;
      uVar5 = xfrm6_local_dontfrag(param_2);
      if ((int)uVar5 == 0) {
        if (*(int *)(param_2 + 0x10) == 0) {
          icmpv6_send(param_2,2,0,(int)((ulonglong)uVar5 >> 0x20));
        }
        else {
          xfrm_local_error(param_2);
        }
      }
      else {
        xfrm6_local_rxpmtu(param_2);
      }
      return 0xffffffa6;
    }
  }
  *(undefined1 *)(param_2 + 0x3b) =
       *(undefined1 *)(*(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98) + 6);
  uVar1 = xfrm6_extract_header(param_2,uVar3,(uint)*(ushort *)(param_2 + 0x98),param_4);
  return uVar1;
}
