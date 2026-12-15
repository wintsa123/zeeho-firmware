// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d24b6e、FUN_ram_02e6869e、FUN_ram_02d1cff4、FUN_ram_02d24372、FUN_ram_02d24bf8，使用字符串 "[ipc]:error cmd:%d or fun:%p invalid "，并访问全局量 LAB_ram_02d24d6c，根据条件分支处理。
// 名称：FUN_ram_02d24cd4
// 地址：0x2d24cd4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d24cd4(undefined4 param_1)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  undefined1 *puVar4;
  int unaff_gp;
  undefined4 local_80 [2];
  uint local_78;
  undefined1 auStack_6c [4];
  undefined1 *local_68;

  do {
    local_80[0] = param_1;
    FUN_ram_02d24b6e(local_80);
    uVar3 = local_78 >> 0x10 & 0xfff;
    if ((ushort)local_78 < 0x3d) {
      puVar4 = auStack_6c;
    }
    else {
      puVar4 = local_68;
    }
    if (*(int *)(unaff_gp + -0x6b60 + uVar3 * 4) == 0) {
      FUN_ram_02e6869e("[ipc]:error cmd:%d or fun:%p invalid\n",uVar3);
      local_78 = local_78 & 0xf000ffff | 0x8ffb0000;
    }
    else {
      FUN_ram_02d1cff4(3,local_80);
      if ((ushort)local_78 < 0x3d) {
LAB_ram_02d24d6c:
        pcVar2 = *(code **)(unaff_gp + -0x6b60 + uVar3 * 4);
        uVar3 = (*pcVar2)(puVar4,pcVar2);
        local_78 = local_78 & 0xf000ffff | (uVar3 & 0xfff) << 0x10;
      }
      else {
        uVar1 = FUN_ram_02d24372(local_80);
        local_78 = local_78 & 0xf000ffff | (uVar1 & 0xfff) << 0x10;
        if ((uVar1 & 0xfff) == 0) goto LAB_ram_02d24d6c;
      }
      local_78 = local_78 | 0x80000000;
      FUN_ram_02d1cff4(4,local_80);
    }
    FUN_ram_02d24bf8(local_80);
  } while( true );
}
