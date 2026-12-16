// 功能：获取缓存的 IPv6 目的路由：缓存命中时把保存的 16 字节 IPv6 源地址写到输出参数，返回 dst 指针或 NULL。
// 名称：dst_cache_get_ip6
// 地址：0xc063ceac
// 组件：Linux
// 反编译器：Ghidra 12.2

int dst_cache_get_ip6(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;

  iVar5 = *param_1;
  iVar1 = 0;
  if ((iVar5 != 0) && (iVar1 = dst_cache_per_cpu_get(param_1,iVar5), iVar1 != 0)) {
    uVar2 = *(undefined4 *)(iVar5 + 0x10);
    uVar3 = *(undefined4 *)(iVar5 + 0x14);
    uVar4 = *(undefined4 *)(iVar5 + 0x18);
    *param_2 = *(undefined4 *)(iVar5 + 0xc);
    param_2[1] = uVar2;
    param_2[2] = uVar3;
    param_2[3] = uVar4;
  }
  return iVar1;
}
