// 功能：依据 backing 文件容量、offset 与 sizelimit 计算 loop 可用字节数，更新 lo_offset/lo_sizelimit 与磁盘容量并发送 uevent。
// 名称：figure_loop_size
// 地址：0xc0590d80
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
figure_loop_size(int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;

  iVar2 = **(int **)(*(int *)(param_1 + 0xd8) + 0x8c);
  uVar1 = *(uint *)(iVar2 + 0x30);
  iVar2 = *(int *)(iVar2 + 0x34);
  if ((int)(uint)(param_3 == 0) <= param_4) {
    bVar5 = uVar1 < param_3;
    uVar1 = uVar1 - param_3;
    iVar2 = (iVar2 - param_4) - (uint)bVar5;
  }
  if (iVar2 < 0) {
    uVar1 = 0;
    iVar4 = 0;
  }
  else {
    if ((int)((param_6 - iVar2) - (uint)(param_5 < uVar1)) < 0 !=
        (SBORROW4(param_6,iVar2) != SBORROW4(param_6 - iVar2,(uint)(param_5 < uVar1))) &&
        (int)(uint)(param_5 == 0) <= param_6) {
      uVar1 = param_5;
      iVar2 = param_6;
    }
    iVar4 = iVar2 >> 9;
    uVar1 = uVar1 >> 9 | iVar2 << 0x17;
  }
  iVar2 = *(int *)(param_1 + 0xdc);
  if (*(int *)(param_1 + 0xc) != param_4 || *(uint *)(param_1 + 8) != param_3) {
    *(uint *)(param_1 + 8) = param_3;
    *(int *)(param_1 + 0xc) = param_4;
  }
  if (*(int *)(param_1 + 0x14) != param_6 || *(uint *)(param_1 + 0x10) != param_5) {
    *(uint *)(param_1 + 0x10) = param_5;
    *(int *)(param_1 + 0x14) = param_6;
  }
  iVar3 = *(int *)(param_1 + 0x164);
  *(uint *)(iVar3 + 0x48) = uVar1;
  *(int *)(iVar3 + 0x4c) = iVar4;
  uVar1 = *(uint *)(*(int *)(iVar2 + 0x48) + 0x48);
  bd_set_size(iVar2,param_1,uVar1 << 9,*(int *)(*(int *)(iVar2 + 0x48) + 0x4c) << 9 | uVar1 >> 0x17)
  ;
  kobject_uevent(*(int *)(iVar2 + 0x48) + 0x70,2);
  return 0;
}
