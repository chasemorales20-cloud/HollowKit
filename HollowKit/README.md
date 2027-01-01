# HollowKit · 0.1.0

A single-player Unreal Engine 5 source plugin. Aim at a nearby prop to expand the reticle and display its prompt. Your Blueprint decides what happens on use. Experimental, pending an Unreal build and playtest. MIT under the parent repository license.

## Try it in a blank C++ first-person project

1. Close the editor. Copy the directory containing HollowKit.uplugin into your project's Plugins folder. Check for Plugins/HollowKit/HollowKit.uplugin.
2. Regenerate project files and build the project's Development Editor target for Win64. Open the project, enable HollowKit under Plugins if needed and restart.
3. Add Hollow Interactor to your player character Blueprint. Connect the E key Pressed event to Try Interact on this component. With Enhanced Input use the action's Started event to prevent repeats. The plugin binds no keys.
4. In the active GameMode defaults select HollowHUD as HUD Class. Disable any existing crosshair. To keep a custom HUD instead, call Find Target once per frame, cache the result and check Is Valid before reading Prompt.
5. Create BP_Battery from Actor. Give it a cube mesh with collision enabled for queries and Visibility set to Block. Add Hollow Target and set Prompt to “Press E to pick up battery”. Select the component and add On Interact. Connect it to Print String (“Battery collected”) then Destroy Actor (Self). This demonstrates use without requiring an inventory.
6. Place the battery at eye height 150 cm in front of the starting camera. Play and press E. Change the prompt yourself if you rebind the action.

## Playtest checklist

- Look away and back. The ring should shrink and expand smoothly. The text should appear only on the battery.
- Press E once. Expect one message and the battery to disappear. Press again and expect no further message.
- Restart and stand over 250 cm from the nearest surface. Expect no prompt or action.
- Place a Visibility-blocking wall in front of the battery. Expect the same result.
- Disable Available on the target. Expect no prompt even at close range.

The first blocking hit wins. Use one target per actor. The center ray ignores the player pawn. Separate held actors can obstruct it if they block Visibility. Try Interact returns true when the event is dispatched. Multiplayer authority, inventory and automatic input labels are outside this release.

For bug reports include engine version, reproduction steps and the first build error or actual playtest result.
