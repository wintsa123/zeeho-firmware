// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_00f57fa0、FUN_00f05324、FUN_00f1970c、FUN_00f57cd8，使用字符串 "fdtcontroladdr"，并访问全局量 DAT_00f76860，根据条件分支处理。
// 名称：FUN_00f0880c
// 地址：0xf0880c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00f05394) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00f0880c(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int *unaff_r9;
  undefined8 uVar6;

  FUN_00f57fa0();
  FUN_00f05324(&DAT_00f76860,0,0x267f0);
  unaff_r9[0xd] = 0x9d010;
  puVar3 = &DAT_00f7111c;
  iVar2 = FUN_00f1970c("fdtcontroladdr",0x10,unaff_r9[0x12]);
  unaff_r9[0x12] = iVar2;
  do {
    puVar3 = puVar3 + 1;
    if ((code *)*puVar3 == (code *)0x0) goto LAB_00f05388;
    iVar2 = (*(code *)*puVar3)();
  } while (iVar2 == 0);
  FUN_00f57cd8();
LAB_00f05388:
  iVar2 = FUN_00f1b8e4();
  unaff_r9[0x27] = 0x4000;
  uVar4 = iVar2 - unaff_r9[0x27] & 0xffff0000;
  unaff_r9[0x26] = uVar4;
  uVar4 = uVar4 - unaff_r9[0xd] & 0xfffff000;
  *unaff_r9 = uVar4 - 0x510020;
  *(undefined4 *)(*unaff_r9 + 4) = 0xf34;
  unaff_r9[0xe] = uVar4 - 0x5100c0;
  *(int *)*unaff_r9 = unaff_r9[2];
  FUN_00f091c0();
  uVar5 = *(undefined4 *)(*unaff_r9 + 0x1c);
  FUN_00f19c9c("DRAM:  ");
  FUN_00f57820(uVar5,0,&DAT_00f61c7c);
  unaff_r9[0xb] = uVar4;
  unaff_r9[0xf] = uVar4 - 0x5100d0;
  unaff_r9[0x10] = uVar4 - 0xf00040;
  FUN_00f19ce4("relocation offset is: %08lx\n",unaff_r9[0x10]);
  FUN_00f083a8(uVar4 - 0x5100c0);
  FUN_00f052a8(firmware_entry,unaff_r9[0xb]);
  uVar6 = FUN_00f05294();
  _DAT_9c000d0c = (undefined4)uVar6;
  _DAT_9c000d10 = FUN_00f05294((int)((ulonglong)uVar6 >> 0x20));
  _DAT_9c000d04 = 0x30103;
  _DAT_9c000d08 = 0x76820;
  iVar1 = FUN_00f052c8();
  iVar2 = 0x76820;
  if (iVar1 != 0) {
    FUN_00f19ce4("sp_cbdma: copy timeout\n");
    iVar2 = iVar1;
  }
  return iVar2;
}
