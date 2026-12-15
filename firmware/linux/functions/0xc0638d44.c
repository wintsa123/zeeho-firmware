// 功能：读取 skb 隧道选项：仅当 metadata 带选项标志且选项长度不超过调用方缓冲时拷贝 option 数据并补零，否则返回 -ENODATA/-EINVAL。
// 名称：bpf_skb_get_tunnel_opt
// 地址：0xc0638d44
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8
bpf_skb_get_tunnel_opt(int param_1,undefined4 param_2,void *param_3,undefined4 param_4,uint param_5)

{
  byte bVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;

  uVar3 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
  if (uVar3 == 0) {
LAB_c0638da4:
    uVar3 = 0xfffffffe;
  }
  else {
    if ((int)((uint)*(ushort *)(uVar3 + 0x30) << 0x16) < 0) {
      iVar4 = uVar3 + 0x58;
    }
    else {
      if (*(int *)(uVar3 + 0x4c) == 0) goto LAB_c0638da4;
      iVar4 = *(int *)(uVar3 + 0x4c) + 0x16;
    }
    if ((iVar4 == 0) || ((*(ushort *)(iVar4 + 0x28) & 0x18) == 0)) goto LAB_c0638da4;
    if (*(byte *)(iVar4 + 0x40) <= param_5) {
      pvVar2 = mmiocpy(param_3,(void *)(iVar4 + 0x48),(uint)*(byte *)(iVar4 + 0x40));
      bVar1 = *(byte *)(iVar4 + 0x40);
      uVar3 = (uint)bVar1;
      if ((uVar3 < param_5) && (param_5 != uVar3)) {
        __memzero(uVar3 + (int)pvVar2);
        bVar1 = *(byte *)(iVar4 + 0x40);
      }
      uVar3 = (uint)bVar1;
      uVar5 = 0;
      goto LAB_c0638d86;
    }
    uVar3 = 0xfffffff4;
  }
  uVar5 = 0xffffffff;
  if (param_5 != 0) {
    uVar5 = 0xffffffff;
    __memzero(param_3,param_5);
  }
LAB_c0638d86:
  return CONCAT44(uVar5,uVar3);
}
