// 功能：保持 r0 作为首参数调用本地时序调整函数，随后恢复 r4 和返回地址。
// 名称：FUN_00101dc4
// 地址：0x101dc4
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

void FUN_00101dc4(uint object, uint r1, uint r2, uint r3)
{
  // 入口只保存 r4、lr，四个参数寄存器均原样传入。
  FUN_00101d20(object,r1,r2,r3);
}
