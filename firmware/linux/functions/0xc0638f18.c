// 功能：设置 skb 隧道选项：要求 metadata 为特定外层类型且长度小于 256 并 4 字节对齐，把选项拷贝到 metadata 尾部并记录选项长度。
// 名称：bpf_skb_set_tunnel_opt
// 地址：0xc0638f18
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8
bpf_skb_set_tunnel_opt(int param_1,undefined4 param_2,void *param_3,undefined4 param_4,uint param_5)

{
  uint uVar1;
  int iVar2;

  uVar1 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
  if (uVar1 != 0) {
    if ((int)((uint)*(ushort *)(uVar1 + 0x30) << 0x16) < 0) {
      iVar2 = uVar1 + 0x58;
    }
    else {
      if (*(int *)(uVar1 + 0x4c) == 0) {
        return 0xffffffffffffffea;
      }
      iVar2 = *(int *)(uVar1 + 0x4c) + 0x16;
    }
    if ((iVar2 == 0x58) && ((param_5 & 3) == 0)) {
      if (param_5 < 0x100) {
        mmiocpy((void *)0xa0,param_3,param_5);
        uRam00000098 = (char)param_5;
        return 0;
      }
      return 0xfffffffffffffff4;
    }
  }
  return 0xffffffffffffffea;
}
