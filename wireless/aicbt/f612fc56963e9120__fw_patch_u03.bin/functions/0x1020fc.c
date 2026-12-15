// 功能：保持 r0 作为首参数调用本地时序调整函数，随后恢复 r4 和返回地址。
// 名称：FUN_001020fc
// 地址：0x1020fc
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

void FUN_001020fc(uint object, uint r1, uint r2, uint r3)
{
  // 入口只保存 r4、lr，四个参数寄存器均原样传入。
  FUN_00102058(object,r1,r2,r3);
}
