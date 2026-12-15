// 功能：从内核 sock_filter 数组创建过滤器：bpf_prog_alloc 分配程序，mmiocpy 拷贝指令，调用 bpf_prepare_filter 完成转换/运行时选择，返回错误码。
// 名称：bpf_prog_create
// 地址：0xc0638234
// 组件：Linux
// 反编译器：Ghidra 12.2

uint bpf_prog_create(uint *param_1,ushort *param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  if ((*(int *)(param_2 + 2) == 0) || (uVar3 = *param_2 - 1, 0xfff < uVar3)) {
    return 0xffffffea;
  }
  iVar2 = *param_2 + 3;
  iVar4 = iVar2 * 8;
  iVar2 = bpf_prog_alloc(iVar4,0,iVar2,uVar3,param_4);
  if (iVar2 == 0) {
    return 0xfffffff4;
  }
  mmiocpy((void *)(iVar2 + 0x18),*(void **)(param_2 + 2),iVar4 - 0x18);
  uVar1 = *param_2;
  *(undefined4 *)(iVar2 + 0x10) = 0;
  *(uint *)(iVar2 + 4) = (uint)uVar1;
  uVar3 = bpf_prepare_filter(iVar2,0);
  if (uVar3 < 0xfffff001) {
    *param_1 = uVar3;
    uVar3 = 0;
  }
  return uVar3;
}
