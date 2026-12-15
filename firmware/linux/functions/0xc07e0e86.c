// 功能：建立早期静态 IO 映射表(iotable_init)：参数为 io_desc 数组与数量 n，先用 early_alloc_aligned 分配 n*0x28 字节的静态 vm_struct 结构数组；逐项调用 create_mapping 建立物理映射，把虚拟地址对齐段填入 vm_struct(含 phys_addr、长度、flags 0x40000001、caller 标记)，调用 add_static_vm_early 登记到全局静态 VM 列表，直到处理完所有项。
// 名称：iotable_init
// 地址：0xc07e0e86
// 组件：Linux
// 反编译器：Ghidra 12.2

void iotable_init(uint *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  if (param_2 == 0) {
    return;
  }
  iVar1 = early_alloc_aligned(param_2 * 0x28,4,param_3,param_4,param_4);
  do {
    create_mapping(param_1);
    *(uint *)(iVar1 + 4) = *param_1 & 0xfffff000;
    *(uint *)(iVar1 + 8) = (*param_1 & 0xfff) + param_1[2] + 0xfff & 0xfffff000;
    uVar2 = param_1[1];
    *(undefined4 *)(iVar1 + 0xc) = 0x40000001;
    *(uint *)(iVar1 + 0x18) = uVar2 << 0xc;
    uVar2 = param_1[3];
    *(undefined4 *)(iVar1 + 0x1c) = 0xc07e0e87;
    *(uint *)(iVar1 + 0xc) = uVar2 << 0x14 | 0x40000001;
    add_static_vm_early(iVar1);
    param_2 = param_2 + -1;
    iVar1 = iVar1 + 0x28;
    param_1 = param_1 + 4;
  } while (param_2 != 0);
  return;
}
